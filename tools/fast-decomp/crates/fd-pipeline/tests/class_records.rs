use std::sync::Arc;

use fd_pipeline::fd_project::{Meta, Project, ctype::Abi};
use fd_pipeline::{MemorySink, Options, RunOptions, Selector};

const DLL: &str = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/class_records.dll");

fn texts(annotations: Option<&str>) -> String {
    let project = annotations.map(|a| {
        let meta = Meta {
            format: 1,
            binary: "class_records.dll".into(),
            size: 0,
            sha256: String::new(),
            quick_hash: String::new(),
            created_by: "test".into(),
        };
        Arc::new(Project::from_texts(std::env::temp_dir(), meta, Abi::Win64, "", a))
    });
    let options = Options { jobs: 2, project, project_force: true, ..Options::default() };
    let session = fd_pipeline::open(DLL, &options).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    let mut out = String::new();
    for name in ["use_mid", "use_base"] {
        let id = session.select(Selector::Name(name)).expect("function");
        out.push_str(sink.text(id).expect("a text"));
    }
    out
}

#[test]
fn without_records_classes_are_named_by_their_table() {
    let text = texts(None);
    assert!(text.contains("class_180002000"), "{text}");
}

#[test]
fn a_class_record_names_the_class_and_its_methods() {
    let text = texts(Some(concat!(
        r#"{"class":"0x180002000","name":"rage::fwMid"}"#,
        "\n",
        r#"{"class":"0x180002010","name":"CBase"}"#,
        "\n"
    )));
    assert!(text.contains("rage__fwMid"), "{text}");
    assert!(text.contains("CBase"), "{text}");
    assert!(!text.contains("class_180002000") && !text.contains("class_180002010"), "{text}");
}
