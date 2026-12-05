use fd_pipeline::{MemorySink, Options, RunOptions, Selector};

#[test]
fn sign_masks_of_vectors_print_as_one_helper() {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/movemask.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    for (name, helper) in [("byte_mask", "movemask8x16("), ("float_mask", "movemask32x4(")] {
        let id = session.select(Selector::Name(name)).expect(name);
        let text = sink.text(id).expect("a text");
        assert!(text.contains(helper), "{text}");
        assert!(!text.contains("<< 15"), "{text}");
    }
}
