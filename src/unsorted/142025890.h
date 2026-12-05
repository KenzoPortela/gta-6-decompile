#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142025890_32 s_141607830_34

struct s_142025890_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[488];
    uint64_t f0x200_64;
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142025890_0) == 524, "");

struct s_142025890_0;

float sub_142025890(struct s_142025890_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
