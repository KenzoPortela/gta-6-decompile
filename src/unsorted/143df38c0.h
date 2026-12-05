#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df38c0_32 s_140001550_32
#define s_143df38c0_34 s_140050480_35

struct s_143df38c0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[120];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df38c0_0) == 156, "");
struct s_143df38c0_33 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df38c0_33) == 5248, "");

struct s_143df38c0_0;

void sub_143df38c0(struct s_143df38c0_0 *a1);
void sub_143df3a00(void *a1);

#ifdef __cplusplus
}
#endif
