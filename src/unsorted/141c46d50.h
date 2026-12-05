#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c46d50_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[256];
    uint16_t f0x120_16;
    uint16_t f0x122_16;
    uint16_t f0x124_16;
    uint16_t f0x126_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c46d50_1) == 296, "");

struct class_1465f73a0;
struct s_141c46d50_1;

int32_t sub_141c46de0(struct class_1465f73a0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
