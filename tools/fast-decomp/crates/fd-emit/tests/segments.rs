//! Loads through a segment base plus a constant (the thread block: Windows' TEB through `gs`)
//! print as segment loads, and a segment base the text reads is the block's own address.

mod support;

use fd_emit::{EmitOptions, EmitScratch, Facts, NoNames};

fn emit_x86(text: &str) -> String {
    let func = fd_ir::parse(text, &fd_x86::ISA).unwrap_or_else(|e| panic!("{e}\n{text}"));
    if let Err(violations) = fd_ir::verify(&func) {
        panic!("{violations:?}\n{text}");
    }
    let prepared = support::prepare(func);
    let facts = Facts::default();
    let input = prepared.input(&fd_x86::WIN64, &facts, &NoNames, EmitOptions::default());
    let mut out = String::new();
    fd_emit::emit(&input, &mut out, &mut EmitScratch::new());
    out
}

#[test]
fn a_load_at_gs_plus_a_constant_is_a_segment_load() {
    let text = emit_x86(
        r#"func @0x1000 isa=x86-64 form=ssa {
b0:
  v0:64 = entryreg gs_base
  v1:64 = const 0x58
  v2:64 = add v0, v1
  v3:64 = load v2
  v4:64 = load v3
  v5:64 = load v2
  v6:64 = add v4, v5
  return [rax=v6]
}"#,
    );
    assert!(text.contains("*(uint64_t __seg_gs *)0x58"), "{text}");
    assert!(!text.contains("gs_base at entry"), "{text}");
    assert_eq!(text.matches("__seg_gs").count(), 2, "{text}");
}

#[test]
fn a_segment_base_used_as_a_value_is_the_blocks_address() {
    let text = emit_x86(
        r#"func @0x1000 isa=x86-64 form=ssa {
b0:
  v0:64 = entryreg gs_base
  v1:64 = entryreg rcx
  v2:64 = add v0, v1
  v3:64 = load v2
  return [rax=v3]
}"#,
    );
    assert!(text.contains("fd_gs_base()"), "{text}");
    assert!(!text.contains("at entry"), "{text}");
}
