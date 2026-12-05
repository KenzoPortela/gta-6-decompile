#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b322f0_33 s_142059100_1
#define s_142b322f0_34 s_140005030_32

struct s_142b322f0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b322f0_0) == 50, "");
struct s_142b322f0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b322f0_1) == 16, "");
struct s_142b322f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b322f0_32) == 32, "");

struct s_142b322f0_0;
struct s_142b322f0_1;

void sub_142b322f0(struct s_142b322f0_0 *a1, struct s_142b322f0_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
