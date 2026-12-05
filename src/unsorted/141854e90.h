#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141854e90_35 s_1400b1180_0
#define s_141854e90_0 s_140306380_0
#define s_141854e90_1 s_1400f9050_37
#define s_141854e90_33 s_140049890_33
#define s_141854e90_34 s_14020a340_34
#define s_141854e90_36 s_140003730_35
#define s_141854e90_37 s_140001440_34
#define s_141854e90_38 s_140003730_35
#define s_141854e90_39 s_140001440_34
#define s_141854e90_40 s_14048a330_32
#define s_141854e90_41 s_140001550_33
#define s_141854e90_45 s_140080e00_33
#define s_141854e90_46 s_140001550_33
#define s_141854e90_47 s_140213230_35

struct s_141854e90_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854e90_32) == 40, "");
struct s_141854e90_42 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854e90_42) == 16, "");
struct s_141854e90_43 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854e90_43) == 7864, "");
struct s_141854e90_44 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[917];
    uint8_t f0x489_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854e90_44) == 1162, "");

struct s_140306380_0;
struct s_1400f9050_37;

void sub_141854e90(struct s_141854e90_0 *a1, struct s_141854e90_1 *a2);

#ifdef __cplusplus
}
#endif
