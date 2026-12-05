#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cb8b80_32 s_140070be0_32
#define s_141cb84a0_32 s_141749350_32
#define s_141cb84a0_33 s_141749350_33
#define s_141cb8aa0_32 s_140057970_32
#define s_141cb8b10_32 s_140057970_32

struct s_141cb84a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb84a0_0) == 56, "");
struct s_141cb84a0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[13];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[1];
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[68];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t f0x79_8;
    uint8_t _pad_0x7a[2];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb84a0_34) == 132, "");
struct s_141cb8b80_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[104];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[72];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[12];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[12];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb8b80_0) == 248, "");

struct s_141cb84a0_0;
struct s_141cb8b80_0;

extern uint64_t g_1499a46a8;
extern uint8_t g_1499a46b0[];
extern uint64_t g_1499ab8a0;
extern uint8_t g_1499ab8a8[];

void sub_141cb84a0(struct s_141cb84a0_0 *a1);
void *sub_141cb8aa0(uint32_t a1);
void *sub_141cb8b10(uint32_t a1);
int8_t sub_141cb8b80(struct s_141cb8b80_0 *a1);

#ifdef __cplusplus
}
#endif
