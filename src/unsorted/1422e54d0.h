#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422e54d0_32 s_140592fb0_34

struct s_1422e54d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e54d0_0) == 32, "");
struct s_1422e54d0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e54d0_1) == 32, "");

struct s_1422e54d0_0;
struct s_1422e54d0_1;

uint64_t sub_1422e54d0(struct s_1422e54d0_0 *a1, struct s_1422e54d0_1 *a2);

#ifdef __cplusplus
}
#endif
