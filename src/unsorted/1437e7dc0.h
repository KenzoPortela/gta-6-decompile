#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e7dc0_32 s_140001550_32
#define s_1437e7dc0_33 s_140003a10_33

struct s_1437e7dc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e7dc0_0) == 44, "");

struct s_1437e7dc0_0;

void sub_1437e7dc0(struct s_1437e7dc0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
