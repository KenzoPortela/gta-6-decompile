#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a8aeb0_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a8aeb0_0) == 29, "");

struct s_145a8aeb0_0;

struct s_145a8aeb0_0 *sub_145a8ae80(void);
struct s_145a8aeb0_0 *sub_145a8aeb0(struct s_145a8aeb0_0 *a1);

#ifdef __cplusplus
}
#endif
