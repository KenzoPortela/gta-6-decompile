#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a2f350_32 s_1400016d0_33
#define s_144a2fab0_32 s_1400016d0_33
#define s_144a2fd00_32 s_1400016d0_33
#define s_144a2f1a0_32 s_140211a60_33
#define s_144a2f350_1 s_1400189b0_35
#define s_144a2f430_32 s_140211a60_33
#define s_144a2f7d0_32 s_140001550_32
#define s_144a2f7d0_33 s_140051d40_34
#define s_144a2f7d0_34 s_14003d350_38
#define s_144a2f7d0_35 s_1400019e0_34
#define s_144a2f7d0_36 s_1400019e0_34
#define s_144a2f7d0_37 s_140003a10_33
#define s_144a2f7d0_38 s_140003a10_33
#define s_144a2f950_32 s_140001440_32
#define s_144a2f9a0_32 s_14003eee0_32
#define s_144a2fab0_36 s_140211a60_33
#define s_144a2fab0_37 s_140211a60_33
#define s_144a2fdf0_33 s_140080b90_33
#define s_144a303c0_16 s_14006a130_0
#define s_144a303c0_33 s_140080b90_33
#define s_144a303c0_34 s_1403e7e90_32
#define s_144a303c0_36 s_14040bfb0_1
#define s_144a30840_33 s_140080b90_33
#define s_1450caf90_0 s_1400016d0_33

struct s_144a2f1a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[176];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint16_t f0xda_16;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a2f1a0_0) == 240, "");
struct s_144a2fab0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
    uint8_t _pad_0x448[32];
    uint64_t f0x468_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a2fab0_34) == 1136, "");
struct s_144a2fab0_35 {
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64;
    uint8_t _pad_0x470[4896];
    uint32_t f0x1790_32;
    uint8_t _pad_0x1794[4];
    uint64_t f0x1798_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a2fab0_35) == 6048, "");
struct s_144a303c0_35 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a303c0_35) == 212, "");
#define s_144a2fab0_33 class_1462e6510
#define s_144a2fdf0_32 class_1462e6510
#define s_144a30060_32 class_1462e6510
#define s_144a303c0_32 class_1462e6510
#define s_144a30840_32 class_1462e6510
#define s_144a30b20_32 class_1462e6510
#define s_144a30d30_32 class_1462e6510
#define s_144a2fd00_0 class_1463ca1c0
#define s_144a30660_0 class_1463ca1c0
#define s_144a30770_0 class_1463ca1c0
#define s_144a2f1a0_33 class_146628a10
#define s_144a2f430_33 class_146628a10
#define s_144a2f5e0_32 class_146628a10
#define s_144a30060_33 class_146628a10
#define s_144a30660_32 class_146628a10
#define s_144a30770_32 class_146628a10
#define s_144a30b20_33 class_146628a10
#define s_144a2fa00_0 class_1466c8f50
#define s_144a2fab0_0 class_1466c8f50
#define s_144a2fdf0_0 class_1466c8f50
#define s_144a30060_0 class_1466c8f50
#define s_144a303c0_0 class_1466c8f50
#define s_144a30840_0 class_1466c8f50
#define s_144a30b20_0 class_1466c8f50
#define s_144a30d30_0 class_1466c8f50

struct class_1463fa7c0;
struct class_1466c8f50;
struct s_144a2f1a0_0;
struct s_1400189b0_35;
struct s_1400016d0_33;

extern const uint8_t g_1466c8f50[];
extern const uint8_t g_1466c9370[];
extern uint32_t g_14a02d460;
extern uint32_t g_14a02d468;
extern uint32_t g_14a02d46c;
extern uint32_t g_14a02d470;
extern uint32_t g_14a02d474;
extern uint32_t g_14a02d478;
extern uint32_t g_14a02d484;
extern uint8_t g_14a02d488[];
extern uint32_t g_14a02d48c;

struct class_1463fa7c0 *sub_144a2f1a0(struct s_144a2f1a0_0 *a1, uint32_t a2);
int32_t sub_144a2f350(void *a1, struct s_144a2f350_1 *a2);
uint64_t sub_144a2f9a0(uint32_t a1);
void sub_144a2f9d0(uint32_t a1);
void sub_144a2fa00(struct class_1466c8f50 *a1);
void sub_144a2fab0(struct class_1466c8f50 *a1);
void sub_144a2fd00(struct class_1466c8f50 *a1);
void sub_144a2fdf0(struct class_1466c8f50 *a1);
void sub_144a30060(struct class_1466c8f50 *a1);
void sub_144a303c0(struct class_1466c8f50 *a1);
void sub_144a30660(struct class_1466c8f50 *a1);
void sub_144a30770(struct class_1466c8f50 *a1);
void sub_144a30840(struct class_1466c8f50 *a1);
void sub_144a30b20(struct class_1466c8f50 *a1);
int32_t sub_144a30d30(struct class_1466c8f50 *a1);

#ifdef __cplusplus
}
#endif
