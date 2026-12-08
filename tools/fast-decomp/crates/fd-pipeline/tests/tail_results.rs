use fd_pipeline::{MemorySink, Options, RunOptions, Selector, Session};

fn run() -> (Session, MemorySink) {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/tail_results.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    (session, sink)
}

fn text(session: &Session, sink: &MemorySink, name: &str) -> String {
    let id = session.select(Selector::Name(name)).expect(name);
    sink.text(id).expect("a text").to_string()
}

#[test]
fn a_function_returns_the_type_of_the_callee_it_tail_calls() {
    let (session, sink) = run();
    let all = format!("{}\n{}", text(&session, &sink, "forward"), text(&session, &sink, "square"));
    assert!(all.contains("\nuint64_t forward(") && all.contains("return square("), "{all}");
}

#[test]
fn a_constant_returned_beside_a_narrow_tail_call_is_as_narrow() {
    let (session, sink) = run();
    let all = format!("{}\n{}", text(&session, &sink, "check"), text(&session, &sink, "flag"));
    assert!(all.contains("\nint8_t check(") && all.contains("return flag("), "{all}");
}

#[test]
fn a_tail_call_returning_in_a_vector_register_leaves_an_integer_result_alone() {
    let (session, sink) = run();
    let clear = format!("{}\n{}", text(&session, &sink, "clear"), text(&session, &sink, "zero"));
    eprintln!("{clear}");
    assert!(!clear.contains("double clear(") && !clear.contains("float clear("), "{clear}");
}

#[test]
fn a_wide_value_returned_beside_a_narrow_tail_call_takes_the_callee_width() {
    let (session, sink) = run();
    let all = format!("{}\n{}", text(&session, &sink, "maybe_count"), text(&session, &sink, "count"));
    assert!(all.contains("\nuint32_t maybe_count(") || all.contains("\nint32_t maybe_count("), "{all}");
}
