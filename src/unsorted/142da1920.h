#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142da1950_32 s_142d5fd30_32
#define s_142da19a0_0 s_1407312a0_0

struct s_142da19a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da19a0_32) == 56, "");

struct s_1407312a0_0;

int32_t sub_142da1920(uint32_t a1, uint32_t a2);
void *sub_142da1950(uint32_t a1);
int32_t sub_142da19a0(struct s_142da19a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
