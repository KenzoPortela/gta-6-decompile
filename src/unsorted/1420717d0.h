#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420717d0_1 s_14005c700_36
#define s_1420717d0_3 s_14005c700_36
#define s_1420717d0_34 s_14005c700_37
#define s_1420717d0_41 s_14005c700_37
#define s_1420717d0_45 s_14005d3e0_45
#define s_1420717d0_46 s_14005d3e0_47
#define s_1420717d0_2 s_1420717d0_0
#define s_1420717d0_36 s_1400065c0_32
#define s_1420717d0_38 s_1400065c0_32
#define s_1420717d0_39 s_1400065c0_32
#define s_1420717d0_40 s_1400065c0_32
#define s_1420717d0_42 s_1400065c0_32
#define s_1420717d0_44 s_1400065c0_32

struct s_1420717d0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[19];
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[8];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420717d0_0) == 37, "");
struct s_1420717d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420717d0_32) == 16, "");
struct s_1420717d0_33 {
    uint8_t _pad_0x0[1632];
    uint32_t f0x660_32;
    uint8_t f0x664_8;
    uint8_t f0x665_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420717d0_33) == 1638, "");
struct s_1420717d0_35 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[80];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420717d0_35) == 232, "");
struct s_1420717d0_37 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420717d0_37) == 160, "");
struct s_1420717d0_43 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420717d0_43) == 160, "");

struct s_1420717d0_0;
struct s_14005c700_36;
struct s_1420717d0_0;
struct s_14005c700_36;

int32_t sub_1420717d0(struct s_1420717d0_0 *a1, struct s_1420717d0_1 *a2, struct s_1420717d0_2 *a3, struct s_1420717d0_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
