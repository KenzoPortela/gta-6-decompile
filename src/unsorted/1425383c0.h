#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142538980_32 s_1400b3550_1
#define s_142538d90_32 s_1400b3550_1
#define s_1425387d0_33 s_14047fa70_0
#define s_142538d90_33 s_14047fa70_0
#define s_142538e70_32 s_14047fa70_0
#define s_142538e70_33 s_14048a690_40
#define s_1425387d0_32 s_1425384c0_32
#define s_1425384c0_33 s_140001830_35
#define s_1425384c0_34 s_14003aff0_32
#define s_1425384c0_35 s_140040480_32
#define s_1425384c0_36 s_140040480_32
#define s_1425384c0_37 s_1400ca9a0_35
#define s_1425384c0_38 s_1400ca9a0_35
#define s_142538630_32 s_140001550_33
#define s_142538630_33 s_140001550_33
#define s_1425386f0_1 s_140001550_33
#define s_1425386f0_32 s_140001830_35
#define s_1425386f0_33 s_1404f4210_35
#define s_142538d90_0 s_142538980_0
#define s_142538980_1 s_140fc8a00_1
#define s_142538980_33 s_140001830_35
#define s_142538980_34 s_1400ca9a0_35
#define s_142538980_35 s_140040480_32
#define s_142538e70_0 s_140c31bb0_33

struct s_1425384c0_32 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[1080];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425384c0_32) == 1928, "");
struct s_142538980_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint32_t f0x3c_32;
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t f0x42_8;
            uint8_t f0x43_8;
            uint8_t f0x44_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint16_t f0x40_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[65];
            uint16_t f0x41_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[65];
            uint32_t f0x41_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142538980_0) == 69, "");
#define s_1425387d0_0 class_1461fb3a0
#define s_1425383c0_32 class_146628a10

struct class_1461fb3a0;
struct s_140001550_33;
struct s_142538980_0;
struct s_140fc8a00_1;
struct s_142538980_0;
struct s_140c31bb0_33;

extern const uint8_t g_14674efec[];

int8_t class_1461fb3a0__vf1(uint64_t a1, uint32_t a2);
void *class_1461fb3a0__vf2(uint64_t a1, void *a2);
uint64_t sub_1425387d0(struct class_1461fb3a0 *a1);
uint64_t sub_142538980(struct s_142538980_0 *a1, struct s_142538980_1 *a2);
void *sub_142538d80(void *a1, void *a2);
uint64_t sub_142538d90(struct s_142538d90_0 *a1);
uint128_t sub_142538e70(struct s_142538e70_0 *a1);
void sub_142538ec0(struct class_1461fb3a0 *a1);

#ifdef __cplusplus
}
#endif
