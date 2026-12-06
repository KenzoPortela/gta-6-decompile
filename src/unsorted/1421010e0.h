#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421010e0_0 s_1402bc1e0_32
#define s_1421010e0_38 s_1402bd670_32
#define s_1421010e0_37 s_140596330_39
#define s_1421010e0_32 s_14110be40_32
#define s_1421010e0_34 s_14110be40_34
#define s_1421010e0_36 s_140001140_32

struct s_1421010e0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421010e0_33) == 48, "");
struct s_1421010e0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421010e0_35) == 24, "");

struct s_1402bc1e0_32;

void sub_1421010e0(struct s_1421010e0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
