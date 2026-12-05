#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e06a50_1 s_140321750_0
#define s_142e06a50_0 s_142e05a10_0
#define s_142e06a50_33 s_140001440_34

struct s_142e06a50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e06a50_32) == 34, "");

struct s_142e05a10_0;
struct s_140321750_0;

int8_t sub_142e06a50(struct s_142e06a50_0 *a1, struct s_142e06a50_1 *a2, void *a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
