#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d2e0f0_0 s_1415992e0_32

struct s_145d2e0f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d2e0f0_32) == 48, "");

struct s_1415992e0_32;

int8_t sub_145d2e0f0(struct s_145d2e0f0_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
