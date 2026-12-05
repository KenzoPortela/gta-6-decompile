use fd_pipeline::{MemorySink, Options, RunOptions, Selector, Session};

fn run() -> (Session, MemorySink) {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/atomics.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    (session, sink)
}

fn body(session: &Session, sink: &MemorySink, name: &str) -> String {
    let id = session.select(Selector::Name(name)).expect(name);
    let text = sink.text(id).expect("a text").to_string();
    text[text.find(&format!("{name}(")).expect("definition")..].to_string()
}

#[test]
fn locked_read_modify_writes_print_as_atomic_operations() {
    let (session, sink) = run();
    let bump = body(&session, &sink, "bump");
    assert!(bump.contains("atomic_add32("), "{bump}");
    let release = body(&session, &sink, "release");
    assert!(release.contains("atomic_add32("), "{release}");
    let swap_in = body(&session, &sink, "swap_in");
    assert!(swap_in.contains("atomic_cas64("), "{swap_in}");
    let take = body(&session, &sink, "take");
    assert!(take.contains("atomic_xchg64("), "{take}");
}
