#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14233e8c0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[232];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14233e8c0_0) == 312, "");

struct class_1461a9ca0;
struct s_14233e8c0_0;

struct class_1461a9ca0 *sub_14233e8c0(struct s_14233e8c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
