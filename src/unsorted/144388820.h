#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144388820_33 s_14001bfc0_32

struct s_144388820_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144388820_1) == 16, "");
struct s_144388820_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144388820_32) == 12, "");

struct s_144388820_1;

void *sub_144388820(void *a1, struct s_144388820_1 *a2);

#ifdef __cplusplus
}
#endif
