#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144697110_32 s_14006a130_0
#define s_144697110_33 s_1406d2230_34
#define s_144697270_32 s_14005b270_35
#define s_144697270_33 s_14050c850_32
#define s_144697270_34 s_1406d2230_34
#define s_144697440_32 s_140030e90_1
#define s_144697440_35 s_1406d2230_34
#define s_1450caf90_0 s_1400016d0_33

struct s_144697270_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[43];
            uint8_t f0x2b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144697270_37) == 52, "");
struct s_144697440_33 {
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
    uint8_t _pad_0x648[8];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144697440_33) == 1624, "");
struct s_144697440_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144697440_34) == 80, "");
#define s_144697110_1 class_1462f7170
#define s_144697270_1 class_1462f7170
#define s_144697440_1 class_1462f7170
#define s_144697270_36 class_1463af270
#define s_144697690_0 class_1463ca1c0
#define s_1446976c0_0 class_1463ca1c0
#define s_144697750_0 class_1463ca1c0
#define s_144696ee0_32 class_146628a10
#define s_144696fb0_32 class_146628a10
#define s_144697110_34 class_146628a10
#define s_144697110_35 class_146628a10
#define s_144697270_35 class_146628a10
#define s_144697270_38 class_146628a10
#define s_144697440_36 class_146628a10
#define s_144697440_37 class_146628a10
#define s_144697660_0 class_14665eaa0
#define s_144697730_0 class_14665eaa0
#define s_144697780_0 class_14665eaa0

struct class_14665eaa0;
#define s_144697110_1 class_1462f7170
struct class_1462f7170;
#define s_144697270_1 class_1462f7170
struct class_1462f7170;
#define s_144697440_1 class_1462f7170
struct class_1462f7170;
struct s_1400016d0_33;

extern const uint8_t g_14665eaa0[];

uint64_t class_14665eaa0__vf134(uint64_t a1, struct s_144697440_1 *a2);
int8_t sub_144697660(struct class_14665eaa0 *a1, struct s_144697440_1 *a2);
void sub_144697690(struct class_14665eaa0 *a1);
int32_t sub_1446976c0(struct class_14665eaa0 *a1, struct s_144697270_1 *a2);
void sub_144697730(struct class_14665eaa0 *a1, struct s_144697110_1 *a2);
int32_t sub_144697750(struct class_14665eaa0 *a1);
void sub_144697780(struct class_14665eaa0 *a1);

#ifdef __cplusplus
}
#endif
