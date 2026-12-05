#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415059c0_32 s_140001440_34
#define s_1415059c0_34 s_140014c20_0

struct s_1415059c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5680];
    uint8_t f0x1640_8;
    uint8_t _pad_0x1641[35];
    uint32_t f0x1664_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415059c0_0) == 5736, "");
struct s_1415059c0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415059c0_33) == 16, "");

struct s_1415059c0_0;

void *sub_1415059c0(struct s_1415059c0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
