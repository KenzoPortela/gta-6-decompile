#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f970a0_33 s_14002ca80_1
#define s_141f970a0_32 s_14002cd70_0
#define s_141f970a0_1 s_140103b90_32

struct s_141f970a0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[4];
            uint64_t f0x14_64;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad1_0x19[3];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f970a0_0) == 32, "");

struct s_141f970a0_0;
struct s_140103b90_32;

void sub_141f970a0(struct s_141f970a0_0 *a1, struct s_141f970a0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
