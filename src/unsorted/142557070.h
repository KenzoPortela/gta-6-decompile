#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142557070_1 s_1400016d0_33
#define s_142557070_32 s_140003730_35
#define s_142557070_33 s_140001440_34
#define s_142557070_34 s_1406d3e40_38
#define s_142557070_37 s_14000b5b0_32

struct s_142557070_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142557070_35) == 48, "");
struct s_142557070_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142557070_36) == 24, "");

struct s_1400016d0_33;

void sub_142557070(void *a1, struct s_142557070_1 *a2);

#ifdef __cplusplus
}
#endif
