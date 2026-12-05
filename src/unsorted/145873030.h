#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458730a0_0 s_14001b020_1

struct s_145873030_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145873030_0) == 44, "");

struct s_145873030_0;
struct s_14001b020_1;

int32_t sub_145873030(struct s_145873030_0 *a1, uint64_t a2);
struct s_1458730a0_0 *sub_1458730a0(struct s_1458730a0_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
