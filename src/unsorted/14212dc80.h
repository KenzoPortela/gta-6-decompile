#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212dc80_32 s_1415f7930_33
#define s_14212dc80_33 s_14001de10_33
#define s_14212dc80_34 s_14001bfc0_32
#define s_14212dc80_35 s_1400bf940_32

struct s_14212dc80_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212dc80_1) == 16, "");

struct s_14212dc80_1;

int8_t sub_14212dc80(void *a1, struct s_14212dc80_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
