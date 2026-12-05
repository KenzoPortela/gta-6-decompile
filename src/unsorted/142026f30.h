#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142026f30_0 s_1411e8160_48
#define s_142026f30_32 s_140001440_32
#define s_142026f30_34 s_1400d0d50_35
#define s_142026f30_35 s_140423560_42

struct s_142026f30_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142026f30_33) == 2352, "");

struct s_1411e8160_48;

void sub_142026f30(struct s_142026f30_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
