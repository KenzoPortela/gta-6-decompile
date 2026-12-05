#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ab48e0_1 s_1400016d0_33
#define s_141ab48e0_35 s_140001550_33
#define s_141ab48e0_36 s_140001550_33
#define s_141ab48e0_37 s_140001550_33
#define s_141ab48e0_38 s_140001550_33
#define s_141ab48e0_39 s_140001550_33
#define s_141ab48e0_40 s_140060340_1

struct s_141ab48e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab48e0_0) == 26, "");
struct s_141ab48e0_32 {
    uint8_t _pad_0x0[808];
    uint32_t f0x328_32;
    uint32_t f0x32c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab48e0_32) == 816, "");
struct s_141ab48e0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab48e0_34) == 88, "");
#define s_141ab48e0_33 class_1463e5de0

struct s_141ab48e0_0;
struct s_1400016d0_33;

int32_t sub_141ab48e0(struct s_141ab48e0_0 *a1, struct s_141ab48e0_1 *a2);

#ifdef __cplusplus
}
#endif
