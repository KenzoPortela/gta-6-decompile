#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418db970_32 s_140001550_32
#define s_1418db970_33 s_140003a10_33
#define s_1418db970_34 s_140003fc0_33
#define s_1418db970_35 s_140003a10_33
#define s_1418db970_36 s_140003a10_33
#define s_1418db970_37 s_140003a10_33
#define s_1418db970_38 s_140003a10_33
#define s_1418db970_40 s_14039dc10_71
#define s_1418db970_41 s_1400076c0_35

struct s_1418db970_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[32];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[8];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint8_t _pad_0x124[8];
    uint8_t f0x12c_8;
    uint8_t f0x12d_8;
    uint8_t f0x12e_8;
    uint8_t f0x12f_8;
    uint8_t f0x130_8;
    uint16_t f0x131_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418db970_0) == 307, "");
struct s_1418db970_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418db970_39) == 48, "");

struct s_1418db970_0;

struct s_1418db970_0 *sub_1418db970(struct s_1418db970_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
