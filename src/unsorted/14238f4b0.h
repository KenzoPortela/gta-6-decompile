#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14238f4b0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238f4b0_0) == 76, "");

struct s_14238f4b0_0;

void sub_14238f4b0(struct s_14238f4b0_0 *a1, int32_t a2, float a3);

#ifdef __cplusplus
}
#endif
