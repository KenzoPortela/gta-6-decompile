#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445e9e70_33 s_1402bc1e0_32
#define s_1445e9e70_34 s_140596330_39
#define s_1445e9e70_32 s_1445d9e50_32

struct s_1445e9e70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445e9e70_0) == 200, "");
#define s_1445e9e70_35 class_146634c98
#define s_1445e9e70_1 class_14672e790

struct class_14672e790;
struct s_1445e9e70_0;

struct s_1445e9e70_0 *sub_1445e9e70(struct s_1445e9e70_0 *a1, struct class_14672e790 *a2, void *a3);

#ifdef __cplusplus
}
#endif
