#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453ffd00_3 s_1407c6c60_1
#define s_1453ffd00_2 s_140051d40_34
#define s_1453ffd00_32 s_140014c20_0
#define s_1453ffd00_34 s_14278cff0_50
#define s_1453ffd00_36 s_14034f550_32
#define s_1453ffd00_37 s_1400dd220_36
#define s_1453ffd00_38 s_140005030_32
#define s_1453ffd00_40 s_140001550_33

struct s_1453ffd00_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ffd00_0) == 40, "");
struct s_1453ffd00_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ffd00_33) == 16, "");
struct s_1453ffd00_35 {
    uint8_t _pad_0x0[684];
    uint32_t f0x2ac_32;
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[4];
    uint32_t f0x2bc_32;
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ffd00_35) == 712, "");
struct s_1453ffd00_39 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[7];
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ffd00_39) == 20, "");

struct s_1453ffd00_0;
struct s_140051d40_34;
struct s_1407c6c60_1;

void sub_1453ffd00(struct s_1453ffd00_0 *a1, int32_t a2, struct s_1453ffd00_2 *a3, struct s_1453ffd00_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
