#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417380e0_0 s_1400016d0_33

struct s_1417380e0_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417380e0_32) == 4592, "");
struct s_1417380e0_33 {
    uint8_t _pad_0x0[10272];
    uint32_t f0x2820_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417380e0_33) == 10276, "");

struct s_1400016d0_33;

float sub_1417380e0(struct s_1417380e0_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
