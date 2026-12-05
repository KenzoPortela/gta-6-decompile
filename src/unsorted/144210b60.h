#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450bc1b0_1 s_1400016d0_33

struct s_144210b60_0 {
    uint8_t _pad_0x0[3068];
    uint16_t f0xbfc_16;
    uint8_t _pad_0xbfe[10];
    uint64_t f0xc08_64;
    uint8_t _pad_0xc10[26];
    uint8_t f0xc2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144210b60_0) == 3115, "");

struct s_144210b60_0;
struct s_1400016d0_33;

void sub_144210b60(struct s_144210b60_0 *a1, uint16_t a2, struct s_1450bc1b0_1 *a3);

#ifdef __cplusplus
}
#endif
