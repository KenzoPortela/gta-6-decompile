#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aecfc0_32 s_1401a8fa0_52
#define s_141aecfc0_33 s_1400580f0_0
#define s_141aecfc0_34 s_1400554e0_0

struct s_141aecfc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[384];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aecfc0_0) == 416, "");

struct s_141aecfc0_0;

uint64_t sub_141aecfc0(struct s_141aecfc0_0 *a1);
void sub_141aed320(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
