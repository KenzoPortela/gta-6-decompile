#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14574f980_0 s_1400016d0_33
#define s_14574f980_3 s_1400016d0_33
#define s_14574f980_1 s_1400b2bd0_32
#define s_14574f980_32 s_1400b2bd0_32
#define s_14574f980_34 s_1400b1780_35
#define s_14574f980_38 s_14003aff0_32
#define s_1454164a0_2 s_1401eb240_34

struct s_14574f980_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574f980_33) == 24, "");
struct s_14574f980_35 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[20];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574f980_35) == 128, "");
struct s_14574f980_36 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[770];
    uint16_t f0x31a_16;
    uint8_t _pad_0x31c[12];
    uint64_t f0x328_64;
    uint8_t _pad_0x330[8];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[3727];
    uint8_t f0x11cb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574f980_36) == 4556, "");
struct s_14574f980_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574f980_37) == 48, "");

struct s_1401eb240_34;
struct s_1400016d0_33;
struct s_1400b2bd0_32;
struct s_1400016d0_33;

int32_t sub_14574f980(struct s_14574f980_0 *a1, struct s_14574f980_1 *a2, struct s_1454164a0_2 *a3, struct s_14574f980_3 *a4);

#ifdef __cplusplus
}
#endif
