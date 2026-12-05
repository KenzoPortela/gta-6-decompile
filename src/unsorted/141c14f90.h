#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c14f90_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c14f90_0) == 37, "");
#define s_141c14f90_32 class_146628a10

struct s_141c14f90_0;

void sub_141c14f90(struct s_141c14f90_0 *a1);

#ifdef __cplusplus
}
#endif
