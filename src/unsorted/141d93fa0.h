#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d93fa0_32 s_140255650_32

struct s_141d93fa0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d93fa0_0) == 48, "");

struct s_141d93fa0_0;

void *sub_141d93fa0(struct s_141d93fa0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
