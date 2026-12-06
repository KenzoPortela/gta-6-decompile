#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451c3bd0_32 s_140686490_0
#define s_1451c3bd0_33 s_140096f50_158
#define s_1451c3bd0_34 s_140003c30_33

struct s_1451c3bd0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[11];
    uint8_t f0x33_8;
    uint8_t _pad_0x34[104];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451c3bd0_0) == 160, "");

struct s_1451c3bd0_0;

int32_t sub_1451c3bd0(struct s_1451c3bd0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
