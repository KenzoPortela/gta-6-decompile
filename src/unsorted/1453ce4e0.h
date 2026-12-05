#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453ce4e0_32 s_1401338a0_32

struct s_1453ce610_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[106];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[8];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[32];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ce610_0) == 205, "");

struct s_1453ce610_0;

void sub_1453ce4e0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4);
int8_t sub_1453ce610(struct s_1453ce610_0 *a1);

#ifdef __cplusplus
}
#endif
