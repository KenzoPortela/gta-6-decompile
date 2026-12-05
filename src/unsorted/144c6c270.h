#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c6d420_0 s_14023cbc0_0
#define s_144c6ca80_33 s_14184fc00_0
#define s_144c6d420_32 s_14184fc00_0
#define s_144c6d3c0_0 s_14186ab20_0
#define s_144c6ca80_32 s_141964df0_0
#define s_144c6d3f0_32 s_141986ac0_0
#define s_144c6c270_34 s_1400535c0_34
#define s_144c6ca80_35 s_140025f40_2

struct s_144c6c270_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c6c270_32) == 96, "");
struct s_144c6c270_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[14];
            uint8_t f0xf_8;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[16];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[4];
            uint8_t f0x44_8;
            uint8_t f0x45_8;
            uint8_t f0x46_8;
            uint8_t f0x47_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c6c270_33) == 72, "");
struct s_144c6c930_0 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[136];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint8_t _pad_0xd0[12];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c6c930_0) == 224, "");
struct s_144c6c960_32 {
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c6c960_32) == 84, "");
struct s_144c6ca80_34 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c6ca80_34) == 201, "");
#define s_144c6d420_1 class_146704bb0
#define s_144c6c960_0 class_146707380

struct class_146704bb0;
struct s_144c6c930_0;
struct s_14186ab20_0;
struct s_14023cbc0_0;

extern uint8_t g_14ab420dc[];
extern uint8_t g_14ab421cc[];

void sub_144c6c510(struct class_146704bb0 *a1);
int32_t sub_144c6c7f0(struct class_146704bb0 *a1);
int32_t sub_144c6c8d0(void *a1, uint128_t a2);
uint64_t sub_144c6c930(struct s_144c6c930_0 *a1);
int32_t sub_144c6c960(struct class_146704bb0 *a1);
int8_t sub_144c6ca70(uint32_t a1);
void sub_144c6ca80(struct class_146704bb0 *a1);
uint64_t sub_144c6d330(void *a1, uint128_t a2, uint128_t a3);
void *sub_144c6d3c0(struct s_144c6d3c0_0 *a1);
void sub_144c6d3f0(void *a1);
int32_t sub_144c6d420(struct s_144c6d420_0 *a1, struct class_146704bb0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
