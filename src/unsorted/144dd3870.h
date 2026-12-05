#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd3870_1 s_140745f80_32
#define s_144dd3870_33 s_140008a30_3

struct s_144dd3870_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd3870_0) == 88, "");
struct s_144dd3870_32 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[24];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[16];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[4];
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[12];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[64];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[20];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[20];
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd3870_32) == 441, "");

struct s_144dd3870_0;
struct s_140745f80_32;

int8_t sub_144dd3870(struct s_144dd3870_0 *a1, struct s_144dd3870_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint64_t a8);
void sub_144dd3b80(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint128_t sub_144dd3ed0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
