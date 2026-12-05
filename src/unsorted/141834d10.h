#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141834d10_1 s_140004ce0_1
#define s_141834d10_33 s_1401f1940_35
#define s_141834d10_34 s_140328660_32
#define s_141834d10_38 s_140001830_35
#define s_141835650_0 s_140003fc0_0
#define s_141835650_1 s_1400155c0_1
#define s_141835990_0 s_140003fc0_0
#define s_141835990_1 s_1400095e0_32

struct s_141834d10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[84];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141834d10_32) == 110, "");
struct s_141834d10_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[60];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141834d10_35) == 110, "");
struct s_141834d10_36 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[14];
    uint16_t f0x46_16;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141834d10_36) == 80, "");
struct s_141834d10_37 {
    uint8_t _pad_0x0[70];
    uint16_t f0x46_16;
    uint8_t _pad_0x48[4];
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141834d10_37) == 78, "");
struct s_141835920_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141835920_0) == 80, "");

struct s_140004ce0_1;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_141835920_0;
struct s_140003fc0_0;
struct s_1400095e0_32;

int32_t sub_141834d10(void *a1, struct s_141834d10_1 *a2);
void sub_141835650(struct s_141835650_0 *a1, struct s_141835650_1 *a2, void *a3);
struct s_141835920_0 *sub_141835920(struct s_141835920_0 *a1);
void sub_141835990(struct s_141835990_0 *a1, struct s_141835990_1 *a2);

#ifdef __cplusplus
}
#endif
