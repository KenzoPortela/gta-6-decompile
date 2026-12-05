#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c7ee30_2 s_1400016d0_33
#define s_144c7f270_32 s_1400016d0_33
#define s_144c7f510_32 s_1400016d0_33
#define s_144c7e7d0_1 s_1401eb240_34
#define s_144c7f5f0_2 s_1401eb240_34
#define s_144c7e7d0_32 s_1404dd080_0
#define s_144c7ee30_35 s_1404dd080_0
#define s_144c7f270_1 s_144891d60_0
#define s_144c7f430_0 s_144891d60_0
#define s_144c7f430_33 s_144891d60_32
#define s_144c7e820_2 s_140003340_34
#define s_144c7e820_32 s_14003aff0_32
#define s_144c7eb70_32 s_140001550_32
#define s_144c7ee30_33 s_144c7eb70_33
#define s_144c7f270_33 s_144c7eb70_33
#define s_144c7f6f0_0 s_144c7eb70_34
#define s_144c7eb70_36 s_140003a10_33
#define s_144c7eb70_37 s_140003fc0_33
#define s_144c7ee30_1 s_140001440_32
#define s_144c7f5f0_1 s_144c7ee30_1
#define s_144c7ee30_32 s_140001550_32
#define s_144c7ee30_37 s_140002320_36
#define s_144c7ee30_38 s_140003a10_33
#define s_144c7ee30_39 s_140003fc0_33
#define s_144c7f270_34 s_140592830_32
#define s_144c7f270_35 s_140544730_40
#define s_144c7f430_32 s_140001440_32
#define s_144c7f4f0_32 s_140003c30_33
#define s_144c7f5f0_32 s_14003d350_40
#define s_144c7f5f0_33 s_140116260_33
#define s_144c7f5f0_34 s_140003730_35
#define s_144c7f5f0_35 s_140002320_36
#define s_144c7f6f0_32 s_140005030_32

struct s_144c7e820_0 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7e820_0) == 308, "");
struct s_144c7eb70_2 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7eb70_2) == 160, "");
struct s_144c7eb70_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7eb70_33) == 68, "");
struct s_144c7eb70_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[15];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[2];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7eb70_34) == 72, "");
struct s_144c7eb70_35 {
    uint8_t _pad_0x0[4512];
    uint32_t f0x11a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7eb70_35) == 4516, "");
struct s_144c7ee30_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7ee30_36) == 48, "");
struct s_144c7f4d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7f4d0_0) == 20, "");
struct s_144c7f510_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7f510_0) == 40, "");
#define s_144c7e7d0_0 class_146393b60
#define s_144c7ee30_34 class_146393b60
#define s_144c7eb70_0 class_146701b30
#define s_144c7ee30_0 class_146701b30
#define s_144c7f270_0 class_146701b30
#define s_144c7f5f0_0 class_146701b30

struct class_146701b30;
#define s_144c7e7d0_0 class_146393b60
struct class_146393b60;
struct s_1401eb240_34;
struct s_140003340_34;
struct s_144c7eb70_2;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_144891d60_0;
struct s_144891d60_0;
struct s_144c7f4d0_0;
struct s_144c7f510_0;
struct s_140001440_32;
struct s_1401eb240_34;
struct s_144c7eb70_34;

void sub_144c7e7d0(struct s_144c7e7d0_0 *a1, struct s_144c7e7d0_1 *a2);
void sub_144c7f430(struct s_144c7f430_0 *a1, uint32_t a2);
void sub_144c7f4d0(struct s_144c7f4d0_0 *a1);
int8_t sub_144c7f4f0(uint32_t a1);
void sub_144c7f510(struct s_144c7f510_0 *a1);
int32_t sub_144c7f6f0(struct s_144c7f6f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
