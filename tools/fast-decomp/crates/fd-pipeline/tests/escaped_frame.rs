use fd_pipeline::{MemorySink, Options, RunOptions, Selector};

fn escaped_text(escaped_objects: bool) -> String {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/escaped_frame.dll");
    let session =
        fd_pipeline::open(path, &Options { jobs: 2, escaped_objects, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    let id = session.select(Selector::Name("escaped")).expect("escaped");
    sink.text(id).expect("a text").to_string()
}

#[test]
fn fields_of_an_escaping_frame_object_are_separate_locals_by_default() {
    let text = escaped_text(false);
    assert!(text.contains("local_18 = a1;"), "{text}");
    assert!(text.contains("local_10 = a2;"), "{text}");
}

#[test]
fn escaped_objects_make_one_object_of_what_the_callee_may_reach() {
    let text = escaped_text(true);
    assert!(text.contains("uint8_t local_18["), "{text}");
    assert!(!text.contains("local_10"), "{text}");
    assert!(text.contains("&local_18[8]"), "{text}");
}
