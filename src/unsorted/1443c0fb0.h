#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443c11b0_0 s_1400016d0_33
#define s_1443c11b0_32 s_140001440_32
#define s_1443c11b0_34 s_140bf9270_32
#define s_1443c11b0_35 s_14001a900_38

struct s_1443c11b0_33 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c11b0_33) == 4208, "");

struct s_1400016d0_33;

int8_t sub_1443c0fb0(void *a1, void *a2, void *a3, float a4);
int8_t sub_1443c10b0(void *a1, void *a2, void *a3, float a4);
int8_t sub_1443c11b0(struct s_1443c11b0_0 *a1, void *a2, void *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
