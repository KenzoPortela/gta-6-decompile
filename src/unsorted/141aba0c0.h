#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aba0f0_0 s_141aba0c0_1

struct s_141aba0c0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint8_t f0x88_8;
    uint8_t _pad_0x89[11];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[3];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aba0c0_1) == 156, "");

struct s_141aba0c0_1;
struct s_141aba0c0_1;

void sub_141aba0c0(uint64_t a1, struct s_141aba0c0_1 *a2);
int32_t sub_141aba0f0(struct s_141aba0f0_0 *a1);

#ifdef __cplusplus
}
#endif
