#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417ff4c0_32 s_1400016d0_33
#define s_1417ff4c0_33 s_1400016d0_33
#define s_1417ff4c0_47 s_1400016d0_33
#define s_1417ff4c0_48 s_1400016d0_33
#define s_1417ff4c0_56 s_1400016d0_33
#define s_1417ff3d0_1 s_140c48c00_0
#define s_1417ff3d0_0 s_140c48dd0_0
#define s_1417ff3d0_2 s_140004550_0
#define s_1417ff3d0_32 s_140001550_32
#define s_1417ff3d0_33 s_140003a10_33
#define s_1417ff4c0_34 s_14000a6e0_32
#define s_1417ff4c0_35 s_140a50350_37
#define s_1417ff4c0_36 s_140001440_34
#define s_1417ff4c0_37 s_14003d350_38
#define s_1417ff4c0_41 s_1400b3140_34
#define s_1417ff4c0_42 s_1403f98d0_32
#define s_1417ff4c0_43 s_140002670_34
#define s_1417ff4c0_44 s_140001440_32
#define s_1417ff4c0_46 s_1401a8010_35
#define s_1417ff4c0_51 s_1400535c0_34
#define s_1417ff4c0_55 s_140057c80_38
#define s_1417ff4c0_58 s_1400095a0_32
#define s_1417ff4c0_59 s_1400cb1a0_38

struct s_1417ff4c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[17];
    uint8_t f0x45_8;
    uint8_t _pad_0x46[5];
    uint8_t f0x4b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ff4c0_0) == 76, "");
struct s_1417ff4c0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ff4c0_38) == 282, "");
struct s_1417ff4c0_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[840];
            uint8_t f0x348_8;
            uint8_t _pad_0x349[3];
            uint8_t f0x34c_8;
            uint8_t _pad_0x34d[3];
            uint32_t f0x350_32;
            uint8_t _pad_0x354[7];
            uint8_t f0x35b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[844];
            uint32_t f0x34c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ff4c0_39) == 860, "");
struct s_1417ff4c0_40 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ff4c0_40) == 4272, "");
struct s_1417ff4c0_45 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ff4c0_45) == 40, "");
struct s_1417ff4c0_50 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ff4c0_50) == 24, "");
struct s_1417ff4c0_54 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ff4c0_54) == 24, "");
#define s_1417ff4c0_57 class_1462e68f0
#define s_1417ff4c0_49 class_1463e5de0
#define s_1417ff4c0_53 class_1463e5de0
#define s_1417ff4c0_52 class_1464de9c0

struct s_140c48dd0_0;
struct s_140c48c00_0;
struct s_140004550_0;
struct s_1417ff4c0_0;

extern v128_t g_148766840;
extern uint32_t g_14a4a00b4;
extern uint32_t g_14a4a00b8;
extern uint8_t g_14a4a0130;

void sub_1417ff3d0(struct s_1417ff3d0_0 *a1, struct s_1417ff3d0_1 *a2, struct s_1417ff3d0_2 *a3);
uint64_t sub_1417ff4c0(struct s_1417ff4c0_0 *a1);

#ifdef __cplusplus
}
#endif
