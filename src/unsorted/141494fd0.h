#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141494fe0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint64_t f0x1c_64;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[43];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494fe0_0) == 85, "");

struct s_141494fe0_0;

void sub_141494fd0(uint64_t a1, struct s_141494fe0_0 *a2);
struct s_141494fe0_0 *sub_141494fe0(struct s_141494fe0_0 *a1);

#ifdef __cplusplus
}
#endif
