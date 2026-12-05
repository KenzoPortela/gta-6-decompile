#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c42340_33 s_1400016d0_33
#define s_144c42340_35 s_143183b40_0
#define s_144c42340_34 s_1437d4670_0
#define s_144c42340_1 s_1400699b0_34
#define s_144c42340_32 s_14023f840_35
#define s_144c42b50_32 s_144c42340_36
#define s_144c42340_37 s_1402018a0_1
#define s_144c42340_38 s_1401139d0_34
#define s_144c42750_32 s_14023f840_35
#define s_144c42840_32 s_144c42750_32
#define s_144c428d0_1 s_144c42750_32
#define s_144c42750_34 s_140001340_32
#define s_144c42750_35 s_14002dec0_2
#define s_144c428d0_32 s_140051d40_34
#define s_144c428d0_34 s_14004cb50_0
#define s_144c428d0_35 s_1401139d0_34
#define s_144c428d0_36 s_140003fc0_36

struct s_144c42340_36 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c42340_36) == 44, "");
struct s_144c42750_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c42750_33) == 88, "");
struct s_144c428d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[136];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[3];
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[8];
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c428d0_0) == 160, "");
struct s_144c428d0_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c428d0_33) == 120, "");
#define s_144c42b50_1 class_146707380
#define s_144c42b50_0 class_146715580

struct class_146715580;
struct s_1400699b0_34;
struct s_14023f840_35;
#define s_144c42b50_1 class_146707380
struct class_146707380;

extern const uint8_t g_146708738[];

uint128_t sub_144c428d0(struct class_146715580 *a1, struct s_144c428d0_1 *a2);
int8_t sub_144c42b30(uint8_t a1);
uint128_t sub_144c42b50(struct class_146715580 *a1, struct s_144c42b50_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
