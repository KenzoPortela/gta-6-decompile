#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142348870_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142348870_0) == 56, "");

struct class_1461a9ca0;
struct s_142348870_0;

struct class_1461a9ca0 *sub_142348870(struct s_142348870_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
