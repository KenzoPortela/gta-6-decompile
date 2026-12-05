#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144edd490_2 s_14122bec0_1
#define s_144edd490_3 s_14122bec0_1
#define s_144edd490_33 s_140006c10_32

struct s_144edd490_0 {
    uint8_t _pad_0x0[772];
    uint32_t f0x304_32;
    uint64_t f0x308_64;
    uint8_t _pad_0x310[344];
    uint32_t f0x468_32;
    uint32_t f0x46c_32;
    uint64_t f0x470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144edd490_0) == 1144, "");
struct s_144edd490_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144edd490_32) == 24, "");

#define s_144e682e0_0 class_1463e2310
struct class_1463e2310;
struct s_144edd490_0;
struct s_14122bec0_1;
struct s_14122bec0_1;

void sub_144edd490(struct s_144edd490_0 *a1, struct s_144e682e0_0 *a2, struct s_144edd490_2 *a3, struct s_144edd490_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
