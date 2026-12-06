use fd_pipeline::{MemorySink, Options, RunOptions, Selector};

fn text_of(name: &str, branch_hints: bool) -> String {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/branch_hints.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, branch_hints, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    let id = session.select(Selector::Name(name)).expect("function");
    sink.text(id).expect("a text").to_string()
}

#[test]
fn a_branch_laid_out_after_the_rest_is_unlikely() {
    let text = text_of("pick", true);
    assert!(text.contains("if (__builtin_expect(!!("), "{text}");
    assert!(text.contains("), 0)) {"), "{text}");
}

#[test]
fn an_inline_branch_has_no_hint() {
    let text = text_of("plain", true);
    assert!(!text.contains("__builtin_expect"), "{text}");
}

#[test]
fn no_hints_by_default() {
    let text = text_of("pick", false);
    assert!(!text.contains("__builtin_expect"), "{text}");
}
