use fd_pipeline::{MemorySink, Options, RunOptions, Selector, Session};

fn run() -> (Session, MemorySink) {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/float_mask.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    (session, sink)
}

fn text(session: &Session, sink: &MemorySink, name: &str) -> String {
    let id = session.select(Selector::Name(name)).unwrap_or_else(|e| panic!("{name}: {e:?}"));
    sink.text(id).expect("a text").to_string()
}

#[test]
fn a_float_math_result_masked_as_a_vector_is_read_by_its_bits() {
    let (session, sink) = run();
    let neg = text(&session, &sink, "neg_cos");
    assert!(neg.contains("as_u128(cosf(a1)) ^ u128("), "{neg}");
    let store = text(&session, &sink, "store_neg_cos");
    assert!(!store.contains("(uint32_t)cosf("), "{store}");
    let keep = text(&session, &sink, "keep_sign");
    assert!(keep.contains("& as_u128(expf(a1))"), "{keep}");
}
