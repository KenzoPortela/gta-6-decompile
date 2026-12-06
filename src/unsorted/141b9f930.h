#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b9f930_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9f930_0) == 16, "");
struct s_141b9f930_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9f930_32) == 24, "");

struct s_141b9f930_0;

uint64_t sub_141b9f930(struct s_141b9f930_0 *a1);

#ifdef __cplusplus
}
#endif
