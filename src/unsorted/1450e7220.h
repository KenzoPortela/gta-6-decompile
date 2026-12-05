#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e7220_2 s_1417507f0_2
#define s_1417507f0_2 s_140003fc0_0

struct s_1450e7220_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e7220_32) == 52, "");
struct s_1450e7220_33 {
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[40];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e7220_33) == 297, "");

struct s_140003fc0_0;

void sub_1450e7220(void *a1, void *a2, struct s_1450e7220_2 *a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
