#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f7b990_2 s_1400016d0_33
#define s_142f7b990_32 s_140001440_34
#define s_142f7b990_33 s_140001440_34

struct s_142f7b990_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7b990_0) == 16, "");

struct s_142f7b990_0;
struct s_1400016d0_33;

void sub_142f7b990(struct s_142f7b990_0 *a1, uint64_t a2, struct s_142f7b990_2 *a3);

#ifdef __cplusplus
}
#endif
