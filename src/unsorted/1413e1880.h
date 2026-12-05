#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413e1880_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1880_0) == 41, "");

struct s_1413e1880_0;

struct s_1413e1880_0 *sub_1413e1880(struct s_1413e1880_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
