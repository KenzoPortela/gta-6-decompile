#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a92c00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a92c00_32) == 24, "");
struct s_143a92c00_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a92c00_33) == 24, "");

extern v128_t g_14924ff74;
extern uint64_t g_14924ff80;
extern uint32_t g_14924ff84;
extern uint8_t g_14924ff88[];
extern uint32_t g_14924ff90;
extern uint32_t g_14924ff98;
extern uint64_t g_14924ffa0;

uint128_t sub_143a92bd0(void);
int32_t sub_143a92c00(void);

#ifdef __cplusplus
}
#endif
