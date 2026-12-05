#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445147c0_32 s_140001440_32
#define s_1440f9030_1 s_14003d350_38

struct s_1445147c0_33 {
    uint8_t _pad_0x0[4320];
    uint64_t f0x10e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445147c0_33) == 4328, "");

struct s_14003d350_38;

int32_t sub_1445147c0(uint8_t a1, struct s_1440f9030_1 *a2);

#ifdef __cplusplus
}
#endif
