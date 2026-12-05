#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f82a00_34 s_140051bc0_1
#define s_14042cc10_0 s_1400016d0_33

struct s_141f82a00_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f82a00_32) == 16, "");
struct s_141f82a00_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f82a00_33) == 152, "");

struct s_1400016d0_33;

void sub_141f82a00(struct s_14042cc10_0 *a1);

#ifdef __cplusplus
}
#endif
