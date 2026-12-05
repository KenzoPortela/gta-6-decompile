#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c9b8e0_0 s_1419cd540_0
#define s_141c9b8e0_32 s_140045f20_0

struct s_141c9b8e0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[44];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c9b8e0_1) == 92, "");

struct s_1419cd540_0;
struct s_141c9b8e0_1;

void sub_141c9b8e0(struct s_141c9b8e0_0 *a1, struct s_141c9b8e0_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
