#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eb9160_0 s_14013e810_0
#define s_144eb8bb0_2 s_140264220_34
#define s_144eb8bb0_40 s_140673090_35
#define s_144eb9210_1 s_144eb8b20_1
#define s_144eb8b20_2 s_14001b020_1
#define s_144eb8bb0_33 s_14017f470_34
#define s_144eb8bb0_34 s_14003aff0_32
#define s_144eb8bb0_36 s_14017f470_34
#define s_144eb8bb0_37 s_14003aff0_32
#define s_144eb8bb0_39 s_14017f470_34
#define s_144eb9210_33 s_141143bf0_32
#define s_144eb9210_34 s_140007210_32
#define s_144e36e50_0 s_14052fd70_32

struct s_144eb8b20_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb8b20_1) == 16, "");
struct s_144eb8bb0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[106];
    uint8_t f0x8a_8;
    uint8_t _pad_0x8b[1];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[12];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb8bb0_32) == 164, "");
struct s_144eb8bb0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb8bb0_35) == 24, "");
struct s_144eb8bb0_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb8bb0_38) == 24, "");
struct s_144eb8bb0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb8bb0_41) == 44, "");
struct s_144eb8bb0_42 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb8bb0_42) == 24, "");
#define s_144eb8b20_32 class_1466d0d20
#define s_144eb9210_32 class_1466d0d20
#define s_144eb8bb0_0 class_1466d1980
#define s_144eb9210_0 class_1466d1980

struct class_1466d1980;
struct s_14052fd70_32;
struct s_144eb8b20_1;
struct s_14001b020_1;
struct s_140264220_34;
struct s_14013e810_0;
struct s_144eb8b20_1;

void sub_144eb8bb0(struct class_1466d1980 *a1, uint64_t a2, struct s_144eb8bb0_2 *a3, struct s_144e36e50_0 *a4, uint64_t a5, uint64_t a6);
uint128_t sub_144eb9130(struct s_144eb9160_0 *a1, void *a2);
uint128_t sub_144eb9160(struct s_144eb9160_0 *a1, void *a2);
void sub_144eb9210(struct class_1466d1980 *a1, struct s_144eb9210_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
