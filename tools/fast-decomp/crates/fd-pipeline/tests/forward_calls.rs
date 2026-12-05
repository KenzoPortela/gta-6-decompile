use fd_pipeline::{MemorySink, Options, RunOptions, Selector, Session};

fn run(thunk_calls: bool) -> (Session, MemorySink) {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/forward_calls.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, thunk_calls, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    (session, sink)
}

fn text(session: &Session, sink: &MemorySink, name: &str) -> String {
    let id = session.select(Selector::Name(name)).expect(name);
    sink.text(id).expect("a text").to_string()
}

#[test]
fn calls_of_a_jump_thunk_name_what_it_jumps_to_by_default() {
    let (session, sink) = run(false);
    let caller = text(&session, &sink, "caller");
    assert!(caller.contains("forwarder(3)"), "{caller}");
}

#[test]
fn thunk_calls_keep_the_function_the_machine_code_calls() {
    let (session, sink) = run(true);
    let caller = text(&session, &sink, "caller");
    assert!(caller.contains("hop(3)"), "{caller}");
    let hop = text(&session, &sink, "hop");
    assert!(hop.contains("forwarder("), "{hop}");
    assert!(!hop.contains("target("), "{hop}");
}
