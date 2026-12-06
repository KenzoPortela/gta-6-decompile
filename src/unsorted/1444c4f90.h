#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1444c4f90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c4f90_0) == 20, "");
struct s_1444c4f90_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c4f90_32) == 64, "");

struct s_1444c4f90_0;

uint64_t sub_1444c4f90(struct s_1444c4f90_0 *a1);

#ifdef __cplusplus
}
#endif
