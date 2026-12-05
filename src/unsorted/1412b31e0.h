#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412b31e0_2 s_140014c20_0
#define s_1412b31e0_32 s_140003730_35

struct s_1412b31e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b31e0_0) == 48, "");

struct s_1412b31e0_0;
struct s_140014c20_0;

struct s_1412b31e0_0 *sub_1412b31e0(struct s_1412b31e0_0 *a1, void *a2, struct s_1412b31e0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
