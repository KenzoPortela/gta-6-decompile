use fd_pipeline::{MemorySink, Options, RunOptions, Selector};

fn texts(names: &[&str]) -> String {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/float_results.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    let mut out = String::new();
    for name in names {
        let id = session.select(Selector::Name(name)).expect("function");
        out.push_str(sink.text(id).expect("a text"));
    }
    out
}

#[test]
fn a_float_loaded_through_the_integer_result_register_is_the_result() {
    let text = texts(&["table_float"]);
    assert!(text.contains("float table_float(void)"), "{text}");
}

#[test]
fn a_wrapper_hands_on_a_float_as_a_float() {
    let text = texts(&["wrap_float"]);
    assert!(text.contains("float a3)"), "{text}");
    assert!(!text.contains("uint128_t a3"), "{text}");
}
