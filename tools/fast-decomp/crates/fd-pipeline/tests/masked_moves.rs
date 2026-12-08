use fd_pipeline::{MemorySink, Options, RunOptions, Selector, Session};

fn run() -> (Session, MemorySink) {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/masked_moves.dll");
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
fn masked_moves_are_intrinsics() {
    let (session, sink) = run();
    let ints = text(&session, &sink, "load_ints");
    let floats = text(&session, &sink, "store_floats");
    let quads = text(&session, &sink, "load_quads");
    assert!(ints.contains("maskload_d4(") && !ints.contains("__unknown"), "{ints}");
    assert!(floats.contains("maskstore_ps8(") && !floats.contains("__unknown"), "{floats}");
    assert!(quads.contains("maskload_q4(") && !quads.contains("__unknown"), "{quads}");
}

#[test]
fn variable_lane_permutes_are_intrinsics() {
    let (session, sink) = run();
    let permute = text(&session, &sink, "permute_floats");
    assert!(permute.contains("permps8(") && !permute.contains("__unknown"), "{permute}");
}
