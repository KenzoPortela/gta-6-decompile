use fd_pipeline::{MemorySink, Options, RunOptions, Selector};

#[test]
fn a_function_returning_its_first_argument_keeps_it_for_clang_code() {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/this_return.dll");
    let options = Options { jobs: 2, compiler: Some(fd_image::Compiler::Gnu), ..Options::default() };
    let session = fd_pipeline::open(path, &options).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    let id = session.select(Selector::Address(fd_core::Va(0x180001000))).expect("make");
    let text = sink.text(id).expect("a text").to_string();
    assert!(text.contains("return a1;"), "{text}");
}
