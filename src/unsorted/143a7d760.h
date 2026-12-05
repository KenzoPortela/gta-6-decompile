#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a7d760_0 s_140003a10_33
#define s_143a7d760_2 s_14005d3e0_34
#define s_143a7d760_32 s_14005d3e0_0
#define s_143a7d760_34 s_14005d3e0_0
#define s_143a7d760_35 s_14005c700_37
#define s_143a7d760_36 s_140003730_35

struct s_143a7d760_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[52];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7d760_1) == 168, "");
struct s_143a7d760_3 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[44];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[32];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7d760_3) == 232, "");
struct s_143a7d760_33 {
    uint8_t _pad_0x0[352];
    union { uint32_t f0x160_32; float f0x160_f32; };
    uint8_t _pad_0x164[2820];
    uint32_t f0xc68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7d760_33) == 3180, "");
struct s_143a7d760_37 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint32_t f0x6_32;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7d760_37) == 28, "");

struct s_140003a10_33;
struct s_143a7d760_1;
struct s_14005d3e0_34;
struct s_143a7d760_3;

void sub_143a7d760(struct s_143a7d760_0 *a1, struct s_143a7d760_1 *a2, struct s_143a7d760_2 *a3, struct s_143a7d760_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
