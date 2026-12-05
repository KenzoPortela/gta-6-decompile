#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420eed90_0 s_140060330_0

struct s_1420eed90_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420eed90_1) == 49, "");

struct s_140060330_0;
struct s_1420eed90_1;

extern uint64_t g_149dd6ec0;

uint64_t sub_1420eed90(struct s_1420eed90_0 *a1, struct s_1420eed90_1 *a2);

#ifdef __cplusplus
}
#endif
