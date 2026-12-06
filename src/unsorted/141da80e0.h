#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141da80e0_0 s_140003fc0_0
#define s_141da80e0_33 s_1400ba990_41
#define s_141da80e0_34 s_140cc38a0_33

struct s_141da80e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da80e0_32) == 19, "");

struct s_140003fc0_0;

uint64_t sub_141da80e0(struct s_141da80e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
