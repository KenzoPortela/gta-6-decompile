use fd_pipeline::{MemorySink, Options, RunOptions, Selector, Session};

fn run() -> (Session, MemorySink) {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/import_wrapper.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    (session, sink)
}

#[test]
fn only_a_lone_import_jump_is_a_thunk() {
    let (session, sink) = run();
    let wrapper = session.select(Selector::Name("release_one")).expect("release_one");
    assert!(session.program().function(wrapper).thunk_import().is_none());
    let text = sink.text(wrapper).expect("a text");
    assert!(text.contains("{"), "{text}");
    assert!(text.contains("ReleaseSemaphore(a1, a2, 0)"), "{text}");
    let thunk = session.select(Selector::Name("plain_thunk")).expect("plain_thunk");
    assert!(session.program().function(thunk).thunk_import().is_some());
}
