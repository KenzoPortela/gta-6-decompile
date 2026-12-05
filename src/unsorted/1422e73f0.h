#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422e73f0_32 s_14100ccd0_1
#define s_1422e73f0_1 s_140003730_35
#define s_1422e73f0_33 s_140007b80_0

struct s_1422e73f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e73f0_0) == 40, "");

struct s_1422e73f0_0;
struct s_140003730_35;

int32_t sub_1422e73f0(struct s_1422e73f0_0 *a1, struct s_1422e73f0_1 *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
