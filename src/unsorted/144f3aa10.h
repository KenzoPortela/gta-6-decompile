#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f3aa10_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3aa10_0) == 168, "");

struct class_146202eb8;
struct s_144f3aa10_0;

struct class_146202eb8 *sub_144f3aa10(struct s_144f3aa10_0 *a1, struct class_146202eb8 *a2);

#ifdef __cplusplus
}
#endif
