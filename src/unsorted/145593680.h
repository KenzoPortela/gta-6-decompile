#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145593680_1 s_14428c460_1
#define s_145593680_32 s_140003c30_33

struct s_145593680_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145593680_0) == 40, "");

struct s_145593680_0;
struct s_14428c460_1;

void sub_145593680(struct s_145593680_0 *a1, struct s_145593680_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
