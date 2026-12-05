#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142da1c20_33 s_140253370_32

struct s_142da1c20_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da1c20_32) == 56, "");
struct s_142da1cd0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da1cd0_32) == 32, "");

void sub_142da1c20(void *a1, int32_t a2, void *a3, uint32_t a4);
void *sub_142da1cd0(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
