#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ea9d90_0 {
    uint8_t _pad_0x0[507912];
    uint64_t f0x7c008_64;
    uint8_t _pad_0x7c010[16];
    uint64_t f0x7c020_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea9d90_0) == 507944, "");
struct s_145ea9d90_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea9d90_32) == 16, "");

struct s_145ea9d90_0;

void sub_145ea9d90(struct s_145ea9d90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
