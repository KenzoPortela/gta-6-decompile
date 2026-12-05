#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f94ad0_33 s_140264220_34
#define s_144f94ad0_41 s_140673090_35
#define s_144f949e0_1 s_1405e5710_1
#define s_144f94ad0_1 s_144f949e0_1
#define s_144f949e0_32 s_140001830_35
#define s_144f94ad0_34 s_14017f470_34
#define s_144f94ad0_35 s_14003aff0_32
#define s_144f94ad0_37 s_14017f470_34
#define s_144f94ad0_38 s_14003aff0_32
#define s_144f94ad0_40 s_14017f470_34
#define s_144f94ad0_42 s_1406f0e30_44
#define s_144eb9160_0 s_14013e810_0

struct s_144f94970_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f94970_2) == 12, "");
struct s_144f94ad0_2 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[108];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[12];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f94ad0_2) == 160, "");
struct s_144f94ad0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f94ad0_36) == 24, "");
struct s_144f94ad0_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f94ad0_39) == 24, "");
struct s_144f94ad0_43 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f94ad0_43) == 24, "");
#define s_144f94ad0_32 class_1466d0d20
#define s_144f949e0_0 class_1466d1e90
#define s_144f94ad0_0 class_1466d1e90

struct class_1466d1e90;
struct s_14013e810_0;
struct s_144f94970_2;
struct s_1405e5710_1;
struct s_1405e5710_1;
struct s_144f94ad0_2;

void sub_144f949e0(struct class_1466d1e90 *a1, struct s_144f949e0_1 *a2, void *a3);
void sub_144f94ad0(struct class_1466d1e90 *a1, struct s_144f94ad0_1 *a2, struct s_144f94ad0_2 *a3, void *a4);
uint128_t sub_144f950a0(struct s_144eb9160_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
