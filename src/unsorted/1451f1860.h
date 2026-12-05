#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451f1860_1 s_140335cf0_1
#define s_1451f1860_33 s_140336270_3
#define s_1451f1860_34 s_1402aadd0_37

struct s_1451f1860_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f1860_32) == 32, "");

struct s_140335cf0_1;

void sub_1451f1860(void *a1, struct s_1451f1860_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
