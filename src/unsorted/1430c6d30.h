#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430c6d30_32 s_1400189b0_35
#define s_1430c6d30_33 s_140006000_32
#define s_1430c6d30_34 s_140006000_32
#define s_1430c6d30_35 s_140006000_32
#define s_1430c6d30_36 s_140006000_32

struct s_1430c6d30_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c6d30_0) == 96, "");

struct class_14655f2f0;
struct s_1430c6d30_0;

void sub_1430c6d30(struct s_1430c6d30_0 *a1, struct class_14655f2f0 *a2, uint64_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
