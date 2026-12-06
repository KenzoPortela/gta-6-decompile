#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a859b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a859b0_0) == 16, "");
struct s_145a859b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a859b0_32) == 20, "");

struct s_145a859b0_0;

uint64_t sub_145a859b0(struct s_145a859b0_0 *a1);

#ifdef __cplusplus
}
#endif
