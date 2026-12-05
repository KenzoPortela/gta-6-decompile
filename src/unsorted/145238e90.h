#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145238e90_32 s_14005c700_36
#define s_145238e90_33 s_14005c700_37
#define s_145238e90_34 s_14005c700_43
#define s_145238e90_38 s_14005d3e0_45
#define s_145238e90_39 s_14005d3e0_47
#define s_145238e90_0 s_1403ab770_0
#define s_145238e90_35 s_1420717d0_42
#define s_145238e90_37 s_1400065c0_32
#define s_145238e90_41 s_1400065c0_32
#define s_145238e90_43 s_1400065c0_32
#define s_145238e90_45 s_1400065c0_32
#define s_145238e90_46 s_1400065c0_32
#define s_145238e90_47 s_1400065c0_32

struct s_145238e90_36 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145238e90_36) == 160, "");
struct s_145238e90_40 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[64];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145238e90_40) == 232, "");
struct s_145238e90_42 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145238e90_42) == 41, "");
struct s_145238e90_44 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145238e90_44) == 160, "");

struct s_1403ab770_0;

uint64_t sub_145238e90(struct s_145238e90_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
