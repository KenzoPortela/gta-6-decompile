#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14180f4c0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f4c0_0) == 32, "");

struct s_14180f4c0_0;

struct s_14180f4c0_0 *sub_14180f4c0(struct s_14180f4c0_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
