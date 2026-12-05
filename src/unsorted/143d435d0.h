#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d435d0_34 s_1400016d0_33
#define s_143d435d0_1 s_14122bec0_1

struct s_143d435d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d435d0_0) == 32, "");
struct s_143d435d0_32 {
    uint8_t _pad_0x0[772];
    uint32_t f0x304_32;
    uint64_t f0x308_64;
    uint8_t _pad_0x310[473];
    uint8_t f0x4e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d435d0_32) == 1258, "");
#define s_143d435d0_33 class_1463e2310

struct s_143d435d0_0;
struct s_14122bec0_1;

void sub_143d435d0(struct s_143d435d0_0 *a1, struct s_143d435d0_1 *a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
