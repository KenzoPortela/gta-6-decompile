#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e020d0_41 s_14010ab40_32
#define s_141e020d0_42 s_14010ab40_32
#define s_141e020d0_40 s_14036ec40_0
#define s_141e020d0_1 s_141e014a0_1
#define s_141e020d0_32 s_141e014a0_32
#define s_141e020d0_0 s_140090e10_37
#define s_141e020d0_35 s_140003340_34
#define s_141e020d0_36 s_1400095a0_32
#define s_141e020d0_39 s_140066dc0_40

struct s_141e020d0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e020d0_37) == 16, "");
struct s_141e020d0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e020d0_38) == 40, "");
#define s_141e020d0_34 class_146696f80
#define s_141e020d0_33 class_146699020

struct s_140090e10_37;
struct s_141e014a0_1;

uint128_t sub_141e020d0(struct s_141e020d0_0 *a1, struct s_141e020d0_1 *a2);

#ifdef __cplusplus
}
#endif
