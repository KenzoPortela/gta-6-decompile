#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14233e690_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[232];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14233e690_0) == 296, "");

struct class_1461a9ca0;
struct s_14233e690_0;

struct class_1461a9ca0 *sub_14233e690(struct s_14233e690_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
