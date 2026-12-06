#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14234e0c0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[232];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[8];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14234e0c0_0) == 336, "");

struct class_1461b6a70;
struct s_14234e0c0_0;

struct class_1461b6a70 *sub_14234e0c0(struct s_14234e0c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
