use fd_pipeline::{MemorySink, Options, RunOptions, Selector, Session};

fn run() -> (Session, MemorySink) {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/win64_result.dll");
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
fn a_win64_function_returns_one_register_and_prefers_the_integer_one() {
    let (session, sink) = run();
    let callee = text(&session, &sink, "scaled_int");
    assert!(!callee.contains("__regs_t"), "{callee}");
    assert!(callee.contains("return f32_to_i32_trunc("), "{callee}");
    let caller = text(&session, &sink, "uses_scaled_int");
    assert!(caller.contains("scaled_int(a1) + 5"), "{caller}");
    assert!(!caller.contains("&v1"), "{caller}");
}
