#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14233e6f0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[232];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14233e6f0_0) == 304, "");

struct class_1461a9ca0;
struct s_14233e6f0_0;

struct class_1461a9ca0 *sub_14233e6f0(struct s_14233e6f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
