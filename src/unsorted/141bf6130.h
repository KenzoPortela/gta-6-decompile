#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf6160_0 s_141bf6130_0
#define s_141bf6160_32 s_140218480_32
#define s_141bf6160_33 s_14000b0e0_35

struct s_141bf6130_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[40];
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint8_t _pad_0x44[8];
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[527];
            uint32_t f0x268_32;
            uint8_t _pad_0x26c[72];
            uint8_t f0x2b4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[616];
            uint64_t f0x268_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf6130_0) == 693, "");

struct s_141bf6130_0;
struct s_141bf6130_0;

void sub_141bf6130(struct s_141bf6130_0 *a1, uint8_t a2);
void sub_141bf6150(struct s_141bf6160_0 *a1);
void sub_141bf6160(struct s_141bf6160_0 *a1);

#ifdef __cplusplus
}
#endif
