#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14286f710_32 s_140007b80_0

struct s_14286f560_0 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286f560_0) == 272, "");
struct s_14286f560_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[344];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[84];
    uint8_t f0x1b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286f560_32) == 437, "");
struct s_14286f560_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286f560_33) == 32, "");
struct s_14286f710_2 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[20];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[100];
    uint8_t f0x1a4_8;
    uint8_t f0x1a5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286f710_2) == 422, "");
struct s_14286f710_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286f710_33) == 24, "");

struct s_14286f560_0;
struct s_14286f710_2;

extern uint64_t g_147c36280;

void sub_14286f560(struct s_14286f560_0 *a1, uint32_t a2);
void sub_14286f710(uint64_t a1, uint32_t a2, struct s_14286f710_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
