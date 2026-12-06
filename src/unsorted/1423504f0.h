#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423504f0_0 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
    uint8_t _pad_0x208[2];
    uint16_t f0x20a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423504f0_0) == 524, "");

struct class_1461a9ca0;
struct s_1423504f0_0;

struct class_1461a9ca0 *sub_1423504f0(struct s_1423504f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
