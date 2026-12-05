#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14383a140_33 s_1400d0d50_35
#define s_14383a140_35 s_140007f90_1

struct s_14383a140_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383a140_32) == 2352, "");
struct s_14383a140_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383a140_34) == 16, "");

struct class_1462e6510;

uint128_t sub_14383a140(struct class_1462e6510 *a1, void *a2, uint32_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
