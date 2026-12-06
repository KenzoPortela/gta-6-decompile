#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418914d0_0 s_140073c90_0
#define s_1418914d0_38 s_1400b2bd0_32
#define s_1418914d0_39 s_1400b2bd0_32
#define s_1418914d0_33 s_1400b3550_1
#define s_1418914d0_40 s_141017110_45
#define s_1418914d0_41 s_1412e1260_35
#define s_1418914d0_32 s_140001440_32
#define s_1418914d0_35 s_1400ca9a0_35

struct s_1418914d0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418914d0_34) == 36, "");
struct s_1418914d0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418914d0_36) == 36, "");
struct s_1418914d0_37 {
    uint8_t _pad_0x0[252];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418914d0_37) == 260, "");

struct s_140073c90_0;

void sub_1418914d0(struct s_1418914d0_0 *a1, int32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
