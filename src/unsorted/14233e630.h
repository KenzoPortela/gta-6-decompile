#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14233e630_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[232];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14233e630_0) == 288, "");

struct class_1461a9ca0;
struct s_14233e630_0;

struct class_1461a9ca0 *sub_14233e630(struct s_14233e630_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
