#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a43fe0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[32];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a43fe0_0) == 116, "");

struct s_141a43fe0_0;

uint64_t sub_141a43fe0(struct s_141a43fe0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
