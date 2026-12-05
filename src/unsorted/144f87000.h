#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f872e0_1 s_1400016d0_33
#define s_144f871c0_0 s_140030170_0
#define s_144f872a0_0 s_140030170_0
#define s_144f87000_32 s_1400d5340_47
#define s_144f87000_34 s_140003340_34
#define s_144f87000_36 s_1400705e0_33
#define s_144f872e0_34 s_140003340_34

struct s_144f87000_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[356];
    uint8_t f0x174_8;
    uint8_t _pad_0x175[3536];
    uint8_t f0xf45_8;
    uint8_t _pad_0xf46[3867];
    uint8_t f0x1e61_8;
    uint8_t _pad_0x1e62[2678];
    uint64_t f0x28d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f87000_0) == 10464, "");
struct s_144f87000_33 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f87000_33) == 1648, "");
struct s_144f87000_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[202];
    uint16_t f0xd2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f87000_35) == 212, "");
struct s_144f872e0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[288];
    uint8_t f0x144_8;
    uint8_t f0x145_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f872e0_0) == 326, "");
struct s_144f872e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[350];
    uint8_t f0x16e_8;
    uint8_t _pad_0x16f[9497];
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f872e0_32) == 9872, "");
struct s_144f872e0_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[390];
    uint8_t f0x1ba_8;
    uint8_t _pad_0x1bb[1];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f872e0_33) == 448, "");

struct s_144f87000_0;
struct s_140030170_0;
struct s_140030170_0;
struct s_144f872e0_0;
struct s_1400016d0_33;

void sub_144f87000(struct s_144f87000_0 *a1);
int8_t sub_144f87190(uint32_t a1, uint8_t a2);
int8_t sub_144f871a0(uint8_t a1, uint8_t a2);
int8_t sub_144f871c0(struct s_144f871c0_0 *a1, uint8_t a2);
int8_t sub_144f87230(struct s_144f872a0_0 *a1);
int8_t sub_144f872a0(struct s_144f872a0_0 *a1, uint32_t a2);
void sub_144f872e0(struct s_144f872e0_0 *a1, struct s_144f872e0_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
