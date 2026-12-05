#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a19570_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[48];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a19570_0) == 124, "");

struct s_145a19570_0;

extern const v256_t g_14616a280;
extern const v256_t g_14616a2c0;

struct s_145a19570_0 *sub_145a19570(struct s_145a19570_0 *a1);

#ifdef __cplusplus
}
#endif
