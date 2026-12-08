use fd_pipeline::{MemorySink, Options, RunOptions, Selector, Session};

fn run() -> (Session, MemorySink) {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/loaded_float.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    (session, sink)
}

#[test]
fn a_float_loaded_through_a_callee_result_is_the_result() {
    let (session, sink) = run();
    let id = session.select(Selector::Name("value")).expect("value");
    let value = sink.text(id).expect("a text").to_string();
    assert!(value.contains("\nfloat value("), "{value}");
}

#[test]
fn a_vector_register_zeroed_for_a_store_is_no_result_beside_a_callee_result() {
    let (session, sink) = run();
    let id = session.select(Selector::Name("reset")).expect("reset");
    let reset = sink.text(id).expect("a text").to_string();
    assert!(!reset.contains("@xmm0 reset("), "{reset}");
}

#[test]
fn a_float_loaded_through_a_computed_address_is_the_result() {
    let (session, sink) = run();
    let id = session.select(Selector::Name("slot_value")).expect("slot_value");
    let slot = sink.text(id).expect("a text").to_string();
    assert!(slot.contains("\nfloat slot_value("), "{slot}");
}

#[test]
fn one_float_loaded_only_for_the_result_is_enough() {
    let (session, sink) = run();
    let id = session.select(Selector::Name("clamped")).expect("clamped");
    let clamped = sink.text(id).expect("a text").to_string();
    assert!(clamped.contains("\nfloat clamped("), "{clamped}");
}
