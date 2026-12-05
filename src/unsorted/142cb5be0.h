#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cb5be0_0 s_1400535c0_34
#define s_142cb5be0_1 s_140001440_32
#define s_142cb5be0_32 s_140005030_32
#define s_142cb5be0_36 s_140050480_35
#define s_142cb5be0_37 s_140040120_33
#define s_142cb6080_33 s_140245e50_32

struct s_142cb5be0_33 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cb5be0_33) == 1640, "");
struct s_142cb5be0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cb5be0_34) == 40, "");
struct s_142cb5be0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[300];
    uint64_t f0x200_64;
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cb5be0_35) == 524, "");
struct s_142cb5be0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cb5be0_38) == 26, "");
struct s_142cb6080_0 {
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[11];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[4];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cb6080_0) == 200, "");
struct s_142cb6080_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cb6080_32) == 144, "");

struct s_1400535c0_34;
struct s_140001440_32;
struct s_142cb6080_0;

uint64_t sub_142cb5be0(struct s_142cb5be0_0 *a1, struct s_142cb5be0_1 *a2);
int32_t sub_142cb6080(struct s_142cb6080_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
