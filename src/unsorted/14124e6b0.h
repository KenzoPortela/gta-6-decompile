#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14124e6e0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e6e0_0) == 24, "");

struct s_14124e6e0_0;

struct s_14124e6e0_0 *sub_14124e6b0(void);
struct s_14124e6e0_0 *sub_14124e6e0(struct s_14124e6e0_0 *a1);

#ifdef __cplusplus
}
#endif
