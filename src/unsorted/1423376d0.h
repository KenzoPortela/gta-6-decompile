#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423376d0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423376d0_0) == 96, "");

struct class_1461a9ca0;
struct s_1423376d0_0;

struct class_1461a9ca0 *sub_1423376d0(struct s_1423376d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
