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
    assert!(destroy.contains("(a1, 0xf8)") || destroy.contains("(a1, 248)"), "{destroy}");
    let plain = text(&session, &sink, "plain");
    assert!(plain.contains("(a1)"), "{plain}");
}

#[test]
fn trailing_args_leave_out_a_register_the_code_used_for_a_store() {
    let (session, sink) = run(true);
    let scratch = text(&session, &sink, "scratch");
    assert!(scratch.contains("(a1);") && !scratch.contains("(a1, 119)"), "{scratch}");
}

#[test]
fn a_trailing_argument_keeps_every_bit_the_call_sets() {
    let (session, sink) = run(true);
    let wide = text(&session, &sink, "wide");
    assert!(wide.contains("(a1, 0x230)") || wide.contains("(a1, 560)"), "{wide}");
}
