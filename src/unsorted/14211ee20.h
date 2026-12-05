#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14211ee20_32 s_1403c2530_0
#define s_14211ee20_2 s_1400065c0_32
#define s_14211ee20_3 s_1400065c0_32
#define s_14211ee20_33 s_140095400_0
#define s_14211ee20_35 s_140006c10_32
#define s_14211ee20_36 s_140006c10_32

struct s_14211ee20_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211ee20_34) == 49, "");

struct s_1400065c0_32;
struct s_1400065c0_32;

void sub_14211ee20(void *a1, uint64_t a2, struct s_14211ee20_2 *a3, struct s_14211ee20_3 *a4);

#ifdef __cplusplus
}
#endif
