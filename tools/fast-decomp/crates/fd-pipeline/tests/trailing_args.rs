use fd_pipeline::{MemorySink, Options, RunOptions, Selector, Session};

fn run(trailing_args: bool) -> (Session, MemorySink) {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/trailing_args.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, trailing_args, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    (session, sink)
}

fn text(session: &Session, sink: &MemorySink, name: &str) -> String {
    let id = session.select(Selector::Name(name)).expect(name);
    sink.text(id).expect("a text").to_string()
}

#[test]
fn a_register_set_after_the_callee_list_is_no_argument_by_default() {
    let (session, sink) = run(false);
    let destroy = text(&session, &sink, "destroy");
    assert!(!destroy.contains("0xf8") && !destroy.contains("248"), "{destroy}");
}

#[test]
fn trailing_args_pass_what_the_call_sets_after_the_callee_list() {
    let (session, sink) = run(true);
    let destroy = text(&session, &sink, "destroy");
    assert!(destroy.contains("release(a1, 0xf8)") || destroy.contains("release(a1, 248)"), "{destroy}");
    let plain = text(&session, &sink, "plain");
    assert!(plain.contains("release(a1)"), "{plain}");
}
