#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f57030_46 s_1400c0ec0_0
#define s_144f57030_45 s_1401decb0_36
#define s_144f57030_32 s_14001b020_1
#define s_144f57030_35 s_1401a2ec0_34
#define s_144f57030_36 s_14022c070_33
#define s_144f57030_37 s_14022c070_33
#define s_144f57030_38 s_140c12dd0_32
#define s_144f57030_39 s_14001b020_1
#define s_144f57030_43 s_1401a2ec0_34
#define s_144f57030_44 s_140001440_34
#define s_144f57030_47 s_14025b9a0_36
#define s_144f57030_49 s_140014250_35

struct s_144f57030_33 {
    uint8_t _pad_0x0[105];
    uint16_t f0x69_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f57030_33) == 107, "");
struct s_144f57030_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f57030_34) == 40, "");
struct s_144f57030_40 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[20];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f57030_40) == 312, "");
struct s_144f57030_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[272];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f57030_41) == 320, "");
struct s_144f57030_42 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[76];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f57030_42) == 125, "");
struct s_144f57030_48 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[20];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f57030_48) == 320, "");
#define s_144f57030_0 class_1462e68f0

#define s_144f57030_0 class_1462e68f0
struct class_1462e68f0;

extern uint32_t g_146adb3bc;

int32_t sub_144f57030(struct s_144f57030_0 *a1, uint32_t a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
