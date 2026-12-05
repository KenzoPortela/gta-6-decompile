#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14594d020_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[27];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14594d020_0) == 48, "");

struct s_14594d020_0;

struct s_14594d020_0 *sub_14594d020(struct s_14594d020_0 *a1);

#ifdef __cplusplus
}
#endif
