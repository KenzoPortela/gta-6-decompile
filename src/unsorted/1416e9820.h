#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416e98d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[60];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e98d0_0) == 148, "");
#define s_1416e9820_32 class_146628a10

struct s_1416e98d0_0;

void *sub_1416e9820(void *a1);
struct s_1416e98d0_0 *sub_1416e98d0(struct s_1416e98d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
