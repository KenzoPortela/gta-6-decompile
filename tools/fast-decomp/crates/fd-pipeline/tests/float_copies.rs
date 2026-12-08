use fd_pipeline::{MemorySink, Options, RunOptions, Selector};

#[test]
fn a_float_copied_through_a_vector_register_stays_a_float() {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/float_copies.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    let id = session.select(Selector::Name("check")).expect("check");
    let text = sink.text(id).expect("a text").to_string();
    assert!(text.contains("= a1->f0x140_f32;") && text.contains("a2->f0x8_f32 = "), "{text}");
}

#[test]
fn a_call_result_read_in_its_low_lane_keeps_its_bits() {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/lane_results.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    let id = session.select(Selector::Name("check")).expect("check");
    let text = sink.text(id).expect("a text").to_string();
    assert!(text.contains("low_f32(lanescale("), "{text}");
}

#[test]
fn a_whole_vector_register_parameter_is_passed_as_a_vector() {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/lane_args.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    let id = session.select(Selector::Name("check")).expect("check");
    let text = sink.text(id).expect("a text").to_string();
    assert!(text.contains("keep(a1, "), "{text}");
    let id = session.select(Selector::Name("keep")).expect("keep");
    let text = sink.text(id).expect("a text").to_string();
    assert!(text.contains("__vectorcall keep(") && text.contains("v128_t a2_v"), "{text}");
}
