#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142bc84f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc84f0_32) == 24, "");
struct s_142bc8570_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc8570_32) == 24, "");
struct s_142bc8570_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc8570_33) == 24, "");

extern uint32_t g_14abcdb44;
extern uint32_t g_14abcdbd8;

uint64_t sub_142bc84f0(void);
uint128_t sub_142bc8570(void);

#ifdef __cplusplus
}
#endif
