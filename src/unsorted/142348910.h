#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142348910_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142348910_0) == 72, "");

struct class_1461a9ca0;
struct s_142348910_0;

struct class_1461a9ca0 *sub_142348910(struct s_142348910_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
