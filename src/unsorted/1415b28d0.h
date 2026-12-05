#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b2960_32 s_14036ec80_33

struct s_1415b28d0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b28d0_0) == 32, "");
struct s_1415b28d0_1 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[30];
    uint16_t f0x7e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b28d0_1) == 128, "");

struct s_1415b28d0_0;
struct s_1415b28d0_1;

extern uint8_t g_1498c41e0[];
extern uint8_t g_1498c41e4[];
extern uint8_t g_1498c41e8[];

void sub_1415b28d0(struct s_1415b28d0_0 *a1, struct s_1415b28d0_1 *a2, uint32_t a3);
void sub_1415b2960(void *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
