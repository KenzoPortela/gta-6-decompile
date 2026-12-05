#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141264ab0_44 s_1400b3550_1
#define s_141264ab0_41 s_140212fd0_33
#define s_141264ab0_32 s_140214df0_32
#define s_141264ab0_0 s_141264a30_0
#define s_141264a30_33 s_140001440_32
#define s_141264ab0_34 s_140007210_32
#define s_141264ab0_35 s_1401a19d0_32
#define s_141264ab0_36 s_140001440_32
#define s_141264ab0_37 s_140003340_34
#define s_141264ab0_38 s_140001440_32
#define s_141264ab0_40 s_140d47e90_0
#define s_141264ab0_43 s_140d74b60_0

struct s_141264a30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[64];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[68];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[23];
    uint8_t f0x1bf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264a30_0) == 448, "");
struct s_141264a30_32 {
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[7731];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264a30_32) == 7864, "");
struct s_141264ab0_39 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264ab0_39) == 7864, "");
struct s_141264ab0_42 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[176];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264ab0_42) == 192, "");
#define s_141264ab0_33 class_1462e6510

struct s_141264a30_0;
struct s_141264a30_0;

int8_t sub_141264a30(struct s_141264a30_0 *a1);
uint64_t sub_141264ab0(struct s_141264ab0_0 *a1);

#ifdef __cplusplus
}
#endif
