//! Named opaque operations of x86-64: instructions whose exact semantics would be large and rare
//! (or are not a function of the modelled state). Operands and results are explicit values.

use fd_ir::{IntrinsicDesc, Ty};

macro_rules! intrinsics {
    ($($index:literal $konst:ident $name:literal ($($param:ident),*) -> ($($result:ident),*) $pure:literal;)*) => {
        $(pub const $konst: u32 = $index;)*
        pub static INTRINSICS: &[IntrinsicDesc] = &[$(IntrinsicDesc {
            name: $name,
            params: &[$(Ty::$param),*],
            results: &[$(Ty::$result),*],
            pure: $pure,
        }),*];
    };
}

intrinsics! {
    // (eax, ecx) -> (eax, ebx, ecx, edx)
    0 CPUID "cpuid" (I32, I32) -> (I32, I32, I32, I32) false;
    // () -> (eax, edx)
    1 RDTSC "rdtsc" () -> (I32, I32) false;
    // () -> (eax, edx, ecx)
    2 RDTSCP "rdtscp" () -> (I32, I32, I32) false;
    // (ecx) -> (eax, edx)
    3 XGETBV "xgetbv" (I32) -> (I32, I32) false;
    // () -> (random bits, success); narrower forms truncate the bits.
    4 RDRAND "rdrand" () -> (I64, I1) false;
    5 RDSEED "rdseed" () -> (I64, I1) false;
    6 PAUSE "pause" () -> () false;
    7 LFENCE "lfence" () -> () false;
    8 MFENCE "mfence" () -> () false;
    9 SFENCE "sfence" () -> () false;
    // (source, mask) -> result; the 32-bit forms zero-extend their operands.
    10 PDEP "pdep" (I64, I64) -> (I64) true;
    11 PEXT "pext" (I64, I64) -> (I64) true;
    // (bytes, control) -> shuffled bytes
    12 PSHUFB "pshufb" (I128, I128) -> (I128) true;
    // (state, round key) -> state
    13 AESENC "aesenc" (I128, I128) -> (I128) true;
    14 AESENCLAST "aesenclast" (I128, I128) -> (I128) true;
    15 AESDEC "aesdec" (I128, I128) -> (I128) true;
    16 AESDECLAST "aesdeclast" (I128, I128) -> (I128) true;
    17 AESIMC "aesimc" (I128) -> (I128) true;
    18 AESKEYGENASSIST "aeskeygenassist" (I128, I8) -> (I128) true;
    // (a, b, selector) -> carry-less product
    19 PCLMULQDQ "pclmulqdq" (I128, I128, I8) -> (I128) true;
    // (crc, data) -> crc, CRC-32C
    20 CRC32_8 "crc32_8" (I32, I8) -> (I32) true;
    21 CRC32_16 "crc32_16" (I32, I16) -> (I32) true;
    22 CRC32_32 "crc32_32" (I32, I32) -> (I32) true;
    23 CRC32_64 "crc32_64" (I32, I64) -> (I32) true;
    // Approximate reciprocal and reciprocal square root: results differ between processors.
    24 RCPSS "rcpss" (I32) -> (I32) true;
    25 RSQRTSS "rsqrtss" (I32) -> (I32) true;
    26 RCPPS "rcpps" (I128) -> (I128) true;
    27 RSQRTPS "rsqrtps" (I128) -> (I128) true;
    28 PREFETCH_NTA "prefetch_nta" (I64) -> () false;
    29 PREFETCH_T0 "prefetch_t0" (I64) -> () false;
    30 PREFETCH_T1 "prefetch_t1" (I64) -> () false;
    31 PREFETCH_T2 "prefetch_t2" (I64) -> () false;
    32 PREFETCH_W "prefetch_w" (I64) -> () false;
    33 MOVEMASK8X16 "movemask8x16" (I128) -> (I32) true;
    34 MOVEMASK8X32 "movemask8x32" (I256) -> (I32) true;
    35 MOVEMASK32X4 "movemask32x4" (I128) -> (I32) true;
    36 MOVEMASK32X8 "movemask32x8" (I256) -> (I32) true;
    37 MOVEMASK64X2 "movemask64x2" (I128) -> (I32) true;
    38 MOVEMASK64X4 "movemask64x4" (I256) -> (I32) true;
    39 ATOMIC_ADD8 "atomic_add8" (I64, I8) -> (I8) false;
    40 ATOMIC_ADD16 "atomic_add16" (I64, I16) -> (I16) false;
    41 ATOMIC_ADD32 "atomic_add32" (I64, I32) -> (I32) false;
    42 ATOMIC_ADD64 "atomic_add64" (I64, I64) -> (I64) false;
    43 ATOMIC_SUB8 "atomic_sub8" (I64, I8) -> (I8) false;
    44 ATOMIC_SUB16 "atomic_sub16" (I64, I16) -> (I16) false;
    45 ATOMIC_SUB32 "atomic_sub32" (I64, I32) -> (I32) false;
    46 ATOMIC_SUB64 "atomic_sub64" (I64, I64) -> (I64) false;
    47 ATOMIC_AND8 "atomic_and8" (I64, I8) -> (I8) false;
    48 ATOMIC_AND16 "atomic_and16" (I64, I16) -> (I16) false;
    49 ATOMIC_AND32 "atomic_and32" (I64, I32) -> (I32) false;
    50 ATOMIC_AND64 "atomic_and64" (I64, I64) -> (I64) false;
    51 ATOMIC_OR8 "atomic_or8" (I64, I8) -> (I8) false;
    52 ATOMIC_OR16 "atomic_or16" (I64, I16) -> (I16) false;
    53 ATOMIC_OR32 "atomic_or32" (I64, I32) -> (I32) false;
    54 ATOMIC_OR64 "atomic_or64" (I64, I64) -> (I64) false;
    55 ATOMIC_XOR8 "atomic_xor8" (I64, I8) -> (I8) false;
    56 ATOMIC_XOR16 "atomic_xor16" (I64, I16) -> (I16) false;
    57 ATOMIC_XOR32 "atomic_xor32" (I64, I32) -> (I32) false;
    58 ATOMIC_XOR64 "atomic_xor64" (I64, I64) -> (I64) false;
    59 ATOMIC_XCHG8 "atomic_xchg8" (I64, I8) -> (I8) false;
    60 ATOMIC_XCHG16 "atomic_xchg16" (I64, I16) -> (I16) false;
    61 ATOMIC_XCHG32 "atomic_xchg32" (I64, I32) -> (I32) false;
    62 ATOMIC_XCHG64 "atomic_xchg64" (I64, I64) -> (I64) false;
    63 ATOMIC_CAS8 "atomic_cas8" (I64, I8, I8) -> (I8) false;
    64 ATOMIC_CAS16 "atomic_cas16" (I64, I16, I16) -> (I16) false;
    65 ATOMIC_CAS32 "atomic_cas32" (I64, I32, I32) -> (I32) false;
    66 ATOMIC_CAS64 "atomic_cas64" (I64, I64, I64) -> (I64) false;
    67 CVTPH2PS4 "cvtph2ps4" (I64) -> (I128) true;
    68 CVTPH2PS8 "cvtph2ps8" (I128) -> (I256) true;
    69 CVTPS2PH4 "cvtps2ph4" (I128, I8) -> (I64) true;
    70 CVTPS2PH8 "cvtps2ph8" (I256, I8) -> (I128) true;
    71 MASKLOAD_D4 "maskload_d4" (I64, I128) -> (I128) false;
    72 MASKLOAD_D8 "maskload_d8" (I64, I256) -> (I256) false;
    73 MASKLOAD_Q2 "maskload_q2" (I64, I128) -> (I128) false;
    74 MASKLOAD_Q4 "maskload_q4" (I64, I256) -> (I256) false;
    75 MASKLOAD_PS4 "maskload_ps4" (I64, I128) -> (I128) false;
    76 MASKLOAD_PS8 "maskload_ps8" (I64, I256) -> (I256) false;
    77 MASKLOAD_PD2 "maskload_pd2" (I64, I128) -> (I128) false;
    78 MASKLOAD_PD4 "maskload_pd4" (I64, I256) -> (I256) false;
    79 MASKSTORE_D4 "maskstore_d4" (I64, I128, I128) -> () false;
    80 MASKSTORE_D8 "maskstore_d8" (I64, I256, I256) -> () false;
    81 MASKSTORE_Q2 "maskstore_q2" (I64, I128, I128) -> () false;
    82 MASKSTORE_Q4 "maskstore_q4" (I64, I256, I256) -> () false;
    83 MASKSTORE_PS4 "maskstore_ps4" (I64, I128, I128) -> () false;
    84 MASKSTORE_PS8 "maskstore_ps8" (I64, I256, I256) -> () false;
    85 MASKSTORE_PD2 "maskstore_pd2" (I64, I128, I128) -> () false;
    86 MASKSTORE_PD4 "maskstore_pd4" (I64, I256, I256) -> () false;
    87 PERMD8 "permd8" (I256, I256) -> (I256) true;
    88 PERMPS8 "permps8" (I256, I256) -> (I256) true;
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn ids_index_the_table() {
        let isa = &crate::ISA;
        assert_eq!(isa.intrinsic_by_name("cpuid"), Some(CPUID));
        assert_eq!(isa.intrinsic_by_name("pshufb"), Some(PSHUFB));
        assert_eq!(isa.intrinsic_by_name("crc32_64"), Some(CRC32_64));
        assert_eq!(isa.intrinsic_by_name("rsqrtps"), Some(RSQRTPS));
        assert_eq!(isa.intrinsic_by_name("prefetch_nta"), Some(PREFETCH_NTA));
        assert_eq!(isa.intrinsic_by_name("cvtps2ph8"), Some(CVTPS2PH8));
        assert_eq!(isa.intrinsic_by_name("maskstore_pd4"), Some(MASKSTORE_PD4));
        assert_eq!(isa.intrinsic_by_name("permps8"), Some(PERMPS8));
        assert_eq!(INTRINSICS.len(), PERMPS8 as usize + 1);
        assert!(INTRINSICS[PDEP as usize].pure && !INTRINSICS[RDTSC as usize].pure);
    }
}
