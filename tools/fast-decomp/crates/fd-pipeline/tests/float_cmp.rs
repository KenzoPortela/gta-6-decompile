use fd_pipeline::{MemorySink, Options, RunOptions, Selector, Session};

fn run() -> (Session, MemorySink) {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/float_cmp.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    (session, sink)
}

fn text(session: &Session, sink: &MemorySink, name: &str) -> String {
    let id = session.select(Selector::Name(name)).unwrap_or_else(|e| panic!("{name}: {e:?}"));
    sink.text(id).expect("a text").to_string()
}

#[test]
fn an_ordered_equal_pair_of_float_tests_prints_as_one_comparison() {
    let (session, sink) = run();
    let one = text(&session, &sink, "count_equal");
    assert!(one.contains("if (a1 == a2)"), "{one}");
    assert!(!one.contains("f32_unordered"), "{one}");
    let two = text(&session, &sink, "count_equal_pair");
    assert!(two.contains("a1 == a2") && two.contains("a3 == a4"), "{two}");
    assert!(!two.contains("f32_lessgreater"), "{two}");
}

#[test]
fn a_zeroed_vector_register_is_not_a_float_result() {
    let (session, sink) = run();
    let clear = text(&session, &sink, "clear_span");
    assert!(!clear.contains("float clear_span"), "{clear}");
    assert!(!clear.contains("0.0f"), "{clear}");
}
