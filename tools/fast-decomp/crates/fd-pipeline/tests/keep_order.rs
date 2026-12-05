use fd_pipeline::{MemorySink, Options, RunOptions, Selector};

fn text_of(name: &str, keep_order: bool) -> String {
    let path = concat!(env!("CARGO_MANIFEST_DIR"), "/tests/fixtures/keep_order.dll");
    let session = fd_pipeline::open(path, &Options { jobs: 2, keep_order, ..Options::default() }).expect("open");
    let mut sink = MemorySink::default();
    session.run(&RunOptions::default(), &mut sink).expect("run");
    let id = session.select(Selector::Name(name)).expect("function");
    sink.text(id).expect("a text").to_string()
}

fn body(text: &str) -> &str {
    &text[text.find("update(").expect("definition")..]
}

#[test]
fn an_address_is_folded_into_the_call_after_another_call_by_default() {
    let text = text_of("update", false);
    let b = body(&text);
    assert!(b.contains("store((void *)a1 + 1528, lookup("), "{text}");
}

#[test]
fn keep_order_computes_the_address_before_the_call_as_the_code_does() {
    let text = text_of("update", true);
    let b = body(&text);
    let call = b.lines().find(|l| l.contains("lookup(")).expect("call");
    assert!(!call.contains("1528"), "{text}");
    assert!(b.find("1528").expect("offset") < b.find("lookup(").expect("call"), "{text}");
}

#[test]
fn keep_order_still_folds_an_address_across_a_store() {
    let text = text_of("fill", true);
    let b = &text[text.find("fill(").expect("definition")..];
    let call = b.lines().find(|l| l.contains("store(")).expect("call");
    assert!(call.contains("+ 56"), "{text}");
}
