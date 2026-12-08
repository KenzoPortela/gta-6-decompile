use fd_pipeline::{MemorySink, Options, RunOptions, Selector, Session};

fn run() -> (Session, MemorySink) {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/half_floats.dll");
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
fn half_float_conversions_are_intrinsics() {
    let (session, sink) = run();
    let widen = text(&session, &sink, "widen_halves");
    let narrow = text(&session, &sink, "narrow_floats");
    let eight = text(&session, &sink, "widen_eight");
    assert!(widen.contains("cvtph2ps4(") && !widen.contains("__unknown"), "{widen}");
    assert!(narrow.contains("cvtps2ph4(") && !narrow.contains("__unknown"), "{narrow}");
    assert!(eight.contains("cvtph2ps8(") && !eight.contains("__unknown"), "{eight}");
}
