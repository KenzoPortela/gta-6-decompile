#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14140a460_1 s_140104bc0_38
#define s_14140a460_2 s_140461da0_0
#define s_14140a660_32 s_1400e7bc0_34
#define s_14140a660_33 s_1400e7bc0_34
#define s_14140a660_34 s_140015330_32
#define s_14140a660_35 s_1401fc5c0_39
#define s_14140a660_36 s_1402d3c40_53
#define s_14140a660_37 s_1402d3c40_49
#define s_14140a660_38 s_1402d3c40_57
#define s_14140a660_39 s_140003c30_33
#define s_14140ab50_0 s_140395ba0_33
#define s_14140ab50_32 s_1402720a0_2
#define s_14140ab50_33 s_140001440_32
#define s_14140ac50_34 s_1400e7bc0_34
#define s_14140ac50_35 s_140001440_32
#define s_14140ac50_36 s_1400e7bc0_34
#define s_14140ada0_32 s_140001440_32
#define s_14140ada0_35 s_1400e7bc0_34
#define s_14140ada0_36 s_140049ac0_32
#define s_14140ada0_37 s_14004a9e0_33
#define s_14140ada0_38 s_140256000_2
#define s_14140ada0_39 s_140003c30_33
#define s_14140ada0_40 s_140007210_32
#define s_14140ada0_41 s_1400e7bc0_34
#define s_14140ada0_42 s_1400f3720_60
#define s_14140ada0_43 s_140b25f70_41
#define s_14140ada0_45 s_140007210_32

struct s_14140a460_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140a460_32) == 60, "");
struct s_14140a460_33 {
    uint8_t _pad_0x0[3040];
    union { uint32_t f0xbe0_32; float f0xbe0_f32; };
    uint8_t _pad_0xbe4[1488];
    union { uint32_t f0x11b4_32; float f0x11b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140a460_33) == 4536, "");
struct s_14140ac50_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ac50_32) == 160, "");
struct s_14140ac50_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ac50_33) == 16, "");
struct s_14140ada0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ada0_33) == 160, "");
struct s_14140ada0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ada0_34) == 16, "");
#define s_14140a460_0 class_1462e6510
#define s_14140a660_1 class_1462e6510
#define s_14140ab50_1 class_1462e6510
#define s_14140ac50_0 class_1462e6510
#define s_14140ada0_0 class_1462e6510
#define s_14140ada0_44 class_1463e5de0

#define s_14140a460_0 class_1462e6510
struct class_1462e6510;
struct s_140104bc0_38;
struct s_140461da0_0;
#define s_14140a660_1 class_1462e6510
struct class_1462e6510;
struct s_140395ba0_33;
#define s_14140ab50_1 class_1462e6510
struct class_1462e6510;
#define s_14140ac50_0 class_1462e6510
struct class_1462e6510;
#define s_14140ada0_0 class_1462e6510
struct class_1462e6510;

extern const uint8_t g_146178c48[];
extern v128_t g_1492e1b40;
extern uint32_t g_14a9add04;

void sub_14140a460(struct s_14140a460_0 *a1, struct s_14140a460_1 *a2, struct s_14140a460_2 *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_14140a660(void *a1, struct s_14140a660_1 *a2, void *a3);
int8_t sub_14140aaf0(void *a1, void *a2, void *a3, void *a4);
void sub_14140ab50(struct s_14140ab50_0 *a1, struct s_14140ab50_1 *a2);
void sub_14140ac50(struct s_14140ac50_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_14140ada0(struct s_14140ada0_0 *a1, uint128_t a2, uint128_t a3, float a4, uint8_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint32_t a10);

#ifdef __cplusplus
}
#endif
