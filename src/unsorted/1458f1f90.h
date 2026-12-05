#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458f1f90_0 s_1401ee780_33
#define s_1458f20d0_0 s_14003ce50_32

struct s_1458f1ff0_0 {
    uint8_t _pad_0x0[948];
    uint32_t f0x3b4_32;
    uint8_t _pad_0x3b8[12];
    uint32_t f0x3c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f1ff0_0) == 968, "");

struct s_1401ee780_33;
struct s_1458f1ff0_0;
struct s_14003ce50_32;

float sub_1458f1f90(struct s_1458f1f90_0 *a1, void *a2, float a3);
float sub_1458f1ff0(struct s_1458f1ff0_0 *a1, void *a2);
uint128_t sub_1458f20d0(struct s_1458f20d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
