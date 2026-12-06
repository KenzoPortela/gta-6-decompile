#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144584410_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144584410_0) == 68, "");
#define s_144584410_32 class_146630ff0

struct s_144584410_0;

uint64_t sub_144584410(struct s_144584410_0 *a1);

#ifdef __cplusplus
}
#endif
