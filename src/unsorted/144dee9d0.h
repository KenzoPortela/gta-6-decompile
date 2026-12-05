#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dee9d0_0 s_14001a4e0_0
#define s_144dee9d0_1 s_140004ce0_1
#define s_144dee9d0_32 s_140001550_32
#define s_144dee9d0_34 s_1438278b0_34
#define s_144dee9d0_35 s_1408ad560_32
#define s_144dee9d0_36 s_140003340_34
#define s_144dee9d0_37 s_14000b0e0_35
#define s_144dee9d0_38 s_140001550_33
#define s_144dee9d0_39 s_140052c00_37
#define s_144dee9d0_40 s_14000b0e0_35
#define s_144dee9d0_42 s_140003a10_33
#define s_144dee9d0_43 s_140003fc0_33
#define s_144dee9d0_46 s_144dee9d0_44
#define s_144def8b0_32 s_1438278b0_34
#define s_144def8b0_33 s_140001440_34

struct s_144dee9d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dee9d0_33) == 16, "");
struct s_144dee9d0_41 {
    uint8_t _pad_0x0[57476];
    uint32_t f0xe084_32;
    uint32_t f0xe088_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dee9d0_41) == 57484, "");
struct s_144dee9d0_44 {
    uint8_t _pad_0x0[57480];
    uint32_t f0xe088_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dee9d0_44) == 57484, "");
struct s_144dee9d0_45 {
    uint8_t _pad_0x0[57480];
    uint32_t f0xe088_32;
    uint32_t f0xe08c_32;
    uint32_t f0xe090_32;
    uint32_t f0xe094_32;
    uint32_t f0xe098_32;
    uint32_t f0xe09c_32;
    uint32_t f0xe0a0_32;
    uint32_t f0xe0a4_32;
    uint32_t f0xe0a8_32;
    uint32_t f0xe0ac_32;
    uint32_t f0xe0b0_32;
    uint32_t f0xe0b4_32;
    uint32_t f0xe0b8_32;
    uint32_t f0xe0bc_32;
    uint32_t f0xe0c0_32;
    uint32_t f0xe0c4_32;
    uint32_t f0xe0c8_32;
    uint32_t f0xe0cc_32;
    uint32_t f0xe0d0_32;
    uint32_t f0xe0d4_32;
    uint32_t f0xe0d8_32;
    uint32_t f0xe0dc_32;
    uint32_t f0xe0e0_32;
    uint32_t f0xe0e4_32;
    uint32_t f0xe0e8_32;
    uint32_t f0xe0ec_32;
    uint32_t f0xe0f0_32;
    uint32_t f0xe0f4_32;
    uint32_t f0xe0f8_32;
    uint32_t f0xe0fc_32;
    uint32_t f0xe100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dee9d0_45) == 57604, "");
struct s_144def750_0 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144def750_0) == 96, "");
struct s_144def8b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[57676];
    uint32_t f0xe164_32;
    uint64_t f0xe168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144def8b0_0) == 57712, "");

struct s_14001a4e0_0;
struct s_140004ce0_1;
struct s_144def750_0;
struct s_144def8b0_0;

extern const uint8_t g_1461683c0[];
extern const uint8_t g_1461683c8[];
extern uint32_t g_147c809f0;
extern uint32_t g_147c809f4;

void sub_144dee9d0(struct s_144dee9d0_0 *a1, struct s_144dee9d0_1 *a2, float a3);
int8_t sub_144def740(uint32_t a1, uint32_t a2);
float sub_144def750(struct s_144def750_0 *a1, void *a2, uint32_t a3, float a4);
uint64_t sub_144def830(void *a1);
uint64_t sub_144def8b0(struct s_144def8b0_0 *a1, void *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
