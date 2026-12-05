#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d73400_32 s_1436ccc30_1

struct s_145d73400_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d73400_0) == 76, "");

struct s_145d73400_0;

void sub_145d73400(struct s_145d73400_0 *a1);

#ifdef __cplusplus
}
#endif
