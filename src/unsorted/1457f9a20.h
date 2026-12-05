#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457f9a20_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t _pad_0x53[1];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[975];
    uint32_t f0x42c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f9a20_1) == 1072, "");
struct s_1457f9a20_32 {
    uint8_t _pad_0x0[4036];
    uint32_t f0xfc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f9a20_32) == 4040, "");

struct s_1457f9a20_1;

extern uint32_t g_149ce48bc;
extern v128_t g_149f15e98;

void sub_1457f9a20(uint64_t a1, struct s_1457f9a20_1 *a2);
void sub_1457f9aa0(uint8_t a1);
void sub_1457f9ac0(int32_t a1);

#ifdef __cplusplus
}
#endif
