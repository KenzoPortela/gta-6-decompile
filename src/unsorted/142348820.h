#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142348820_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142348820_0) == 48, "");

struct class_1461a9ca0;
struct s_142348820_0;

struct class_1461a9ca0 *sub_142348820(struct s_142348820_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
