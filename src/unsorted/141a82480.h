#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a82480_0 {
    uint8_t _pad_0x0[4384];
    uint32_t f0x1120_32;
    uint32_t f0x1124_32;
    uint8_t _pad_0x1128[8];
    uint64_t f0x1130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a82480_0) == 4408, "");

struct class_1465a8b10;

uint64_t sub_141a82480(struct class_1465a8b10 *a1, void *a2);

#ifdef __cplusplus
}
#endif
