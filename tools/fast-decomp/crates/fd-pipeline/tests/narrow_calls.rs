use fd_pipeline::{MemorySink, Options, RunOptions, Selector};

#[test]
fn a_call_read_in_its_low_byte_returns_a_byte() {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/narrow_calls.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    let id = session.select(Selector::Name("check")).expect("check");
    let text = sink.text(id).expect("a text").to_string();
    assert!(text.contains("((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)"), "{text}");
}

#[test]
fn a_call_read_in_its_low_lane_returns_a_float() {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/float_calls.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    let id = session.select(Selector::Name("check")).expect("check");
    let text = sink.text(id).expect("a text").to_string();
    assert!(text.contains("as_u32(((float (*)(FD_ANYARGS))VCALL("), "{text}");
}
