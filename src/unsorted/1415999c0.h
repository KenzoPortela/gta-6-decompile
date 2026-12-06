#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141599bb0_35 s_14002ca80_1
#define s_1415999c0_33 s_14001b020_1
#define s_1415999c0_34 s_140096f50_158
#define s_141599af0_0 s_14004cb50_0
#define s_141599b60_33 s_14004cba0_33
#define s_141599b60_34 s_14001b020_1
#define s_141599bb0_32 s_140001550_32
#define s_141599bb0_34 s_140003a10_33
#define s_141599bb0_37 s_140150f90_33
#define s_141599bb0_38 s_140004330_32
#define s_141599dc0_32 s_140001550_32
#define s_141599dc0_33 s_140003a10_33
#define s_141599dc0_34 s_140003fc0_33
#define s_14159a010_32 s_1401f2f70_36
#define s_14159a010_33 s_1400f3720_47

struct s_141599b60_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599b60_0) == 16, "");
struct s_141599b60_32 {
    uint8_t _pad_0x0[1720];
    uint64_t f0x6b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599b60_32) == 1728, "");
struct s_141599bb0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[352];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599bb0_33) == 432, "");
struct s_141599bb0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599bb0_36) == 40, "");
struct s_14159a010_34 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[28];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159a010_34) == 108, "");
struct s_14159a010_35 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159a010_35) == 76, "");
#define s_141599af0_2 class_146545940
#define s_141599bb0_0 class_146545940
#define s_14159a010_0 class_146545940
#define s_1415999c0_32 class_146628a10

struct class_146545940;
struct class_1465468b0;
struct class_1465468e0;
struct s_14004cb50_0;
#define s_141599af0_2 class_146545940
struct class_146545940;
struct s_141599b60_0;
#define s_141599bb0_0 class_146545940
struct class_146545940;

extern const uint8_t g_146545940[];
extern const uint8_t g_146546390[];
extern const uint8_t g_1465463d0[];

uint64_t sub_1415999c0(void *a1, uint64_t a2, uint32_t a3, struct class_146545940 *a4);
uint64_t sub_141599af0(struct s_141599af0_0 *a1, uint64_t a2, struct s_141599af0_2 *a3);
void sub_141599b60(struct s_141599b60_0 *a1, uint64_t a2);
uint64_t sub_141599bb0(struct s_141599bb0_0 *a1);

#ifdef __cplusplus
}
#endif
