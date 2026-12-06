#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422eac50_32 s_140054df0_0
#define s_1422eac50_33 s_140063cc0_0

struct s_1422eac50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422eac50_0) == 48, "");

struct s_14127ac00_0;
struct s_1422eac50_0;

uint64_t sub_1422eac50(struct s_1422eac50_0 *a1, struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
