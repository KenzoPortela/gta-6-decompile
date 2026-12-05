#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430a82d0_32 s_1402e0eb0_32
#define s_1430a82d0_35 s_1400189b0_35

struct s_1430a82d0_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[108];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[208];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[4];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a82d0_2) == 384, "");
struct s_1430a82d0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a82d0_34) == 32, "");
#define s_1430a82d0_0 class_1463c6ea0
#define s_1430a82d0_33 class_14667eb80

struct class_1463c6360;
struct s_140efaa80_0;
struct s_1430a82d0_2;

void sub_1430a82d0(struct class_1463c6360 *a1, struct s_140efaa80_0 *a2, struct s_1430a82d0_2 *a3);

#ifdef __cplusplus
}
#endif
