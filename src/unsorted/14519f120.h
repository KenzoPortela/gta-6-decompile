#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14519faf0_34 s_1401bcff0_0
#define s_14519faf0_36 s_14020cfc0_32
#define s_14519f120_37 s_14020cfc0_34
#define s_14519faf0_1 s_14020cfc0_34
#define s_14519faf0_32 s_14020d1b0_32
#define s_14519faf0_33 s_14020d1b0_33
#define s_14519f430_33 s_1402d6bc0_0
#define s_14519f430_34 s_1402d6bc0_0
#define s_14519f430_1 s_1402d71c0_1
#define s_14519f120_34 s_1402d73c0_2
#define s_14519fa20_0 s_1403c3450_32
#define s_14519f120_33 s_14020cfc0_33
#define s_14519f120_35 s_140150ab0_32
#define s_14519f120_38 s_14012e780_1
#define s_14519f120_39 s_1400065c0_32
#define s_14519f120_40 s_14001a900_38
#define s_14519f430_32 s_140007210_32
#define s_14519f7c0_2 s_1400095e0_32
#define s_14519f7c0_33 s_1402169a0_33
#define s_14519f7c0_34 s_1400535c0_34
#define s_14519f7c0_35 s_14003b570_1
#define s_14519f7c0_36 s_14003b570_1
#define s_14519faf0_37 s_1400535c0_34
#define s_1402d73c0_2 s_14002dec0_36
#define s_144e6e530_1 s_1400704c0_1
#define s_1403c3450_32 s_1400095e0_32

struct s_14519f120_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14519f120_32) == 48, "");
struct s_14519f120_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14519f120_36) == 50, "");
struct s_14519f370_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[96];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14519f370_32) == 177, "");
struct s_14519f7c0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14519f7c0_1) == 16, "");
struct s_14519f7c0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14519f7c0_32) == 48, "");
struct s_14519faf0_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14519faf0_35) == 48, "");
#define s_14519f410_0 class_14633aab0
#define s_14519f660_0 class_14647c8f0
#define s_14519f7c0_0 class_14647c8f0
#define s_14519f430_0 class_146480500
#define s_14519faf0_0 class_146480500

struct class_14647c8f0;
struct class_14647c950;
struct class_14647cc90;
struct class_146480500;
struct class_146600350;
struct s_14002dec0_36;
struct s_1400704c0_1;
#define s_14519f410_0 class_14633aab0
struct class_14633aab0;
struct s_1402d71c0_1;
#define s_14519f660_0 class_14647c8f0
struct class_14647c8f0;
struct s_14519f7c0_1;
struct s_1400095e0_32;
struct s_1400095e0_32;
struct s_14020cfc0_34;

int8_t sub_14519f370(uint32_t a1, void *a2, void *a3);
int8_t sub_14519f3f0(uint64_t a1, uint64_t a2, uint64_t a3);
int8_t sub_14519f400(struct s_14519f410_0 *a1, uint8_t a2);
int8_t sub_14519f410(struct s_14519f410_0 *a1, uint8_t a2);
int8_t sub_14519f430(struct class_146480500 *a1, struct s_14519f430_1 *a2, struct s_1402d73c0_2 *a3);
struct s_14519f7c0_1 *class_14647c8f0__vf4(struct class_14647c8f0 *self, struct s_14519f7c0_1 *a2);
void *sub_14519f660(struct s_14519f660_0 *a1, uint64_t a2);
void sub_14519f7c0(struct class_14647c8f0 *a1, struct s_14519f7c0_1 *a2, struct s_14519f7c0_2 *a3);
int32_t sub_14519fa20(struct s_14519fa20_0 *a1, void *a2);
uint64_t sub_14519fa60(struct class_14647c950 *a1, struct s_144e6e530_1 *a2, uint32_t a3, uint32_t a4);
int8_t class_14647cc90__vf6(struct class_14647cc90 *self, struct s_144e6e530_1 *a2);
uint64_t sub_14519fae0(struct class_146600350 *a1, struct s_144e6e530_1 *a2);
int32_t sub_14519faf0(struct class_146480500 *a1, struct s_14519faf0_1 *a2, struct s_1402d73c0_2 *a3);

#ifdef __cplusplus
}
#endif
