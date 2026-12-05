#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145af4420_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[32];
    uint64_t f0x84_64;
    uint32_t f0x8c_32;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[3];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145af4420_0) == 152, "");

struct s_145af4420_0;

extern const v256_t g_146169300;

struct s_145af4420_0 *sub_145af4420(struct s_145af4420_0 *a1);

#ifdef __cplusplus
}
#endif
