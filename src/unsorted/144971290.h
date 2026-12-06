#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144971290_32 s_140014c20_0
#define s_1449712b0_0 s_140095400_0
#define s_1449712b0_33 s_1400d1530_33
#define s_1449712b0_34 s_1419364d0_38

struct s_1449712b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449712b0_32) == 24, "");

struct s_140095400_0;

int32_t sub_144971290(void *a1, uint8_t a2);
int32_t sub_1449712b0(struct s_1449712b0_0 *a1);

#ifdef __cplusplus
}
#endif
