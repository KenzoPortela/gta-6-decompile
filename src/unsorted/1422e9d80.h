#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422e9d80_32 s_14100ccd0_1
#define s_1422e9d80_1 s_140003730_35
#define s_1422e9d80_33 s_1401d85a0_41
#define s_1422e9d80_34 s_140007b80_0

struct s_1422e9d80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e9d80_0) == 48, "");

struct s_1422e9d80_0;
struct s_140003730_35;

uint64_t sub_1422e9d80(struct s_1422e9d80_0 *a1, struct s_1422e9d80_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
