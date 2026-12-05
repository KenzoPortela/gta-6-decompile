#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d2ad0_45 s_14002ca80_1
#define s_1412d32d0_32 s_14002cd70_0
#define s_1412d32d0_33 s_14002cd70_0
#define s_1412d32d0_34 s_14002cd70_0
#define s_1412d32d0_35 s_14002cd70_0
#define s_1412d2ad0_46 s_14002eb40_35
#define s_1412d2ad0_32 s_140049ac0_32
#define s_1412d2ad0_33 s_14004a9e0_33
#define s_1412d2ad0_35 s_14007cb10_32
#define s_1412d2ad0_38 s_140003c30_33
#define s_1412d2ad0_39 s_14006ba10_33
#define s_1412d2ad0_40 s_14002e3c0_35
#define s_1412d2ad0_41 s_14002e160_33
#define s_1412d2ad0_42 s_14000bb80_34
#define s_1412d2ad0_43 s_14006bd80_33

struct s_1412d2ad0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[160];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint32_t f0xa0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d2ad0_34) == 164, "");
struct s_1412d2ad0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d2ad0_36) == 128, "");
struct s_1412d2ad0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d2ad0_37) == 40, "");
struct s_1412d2ad0_47 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[160];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[20];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d2ad0_47) == 352, "");
struct s_1412d32d0_36 {
    uint8_t _pad_0x0[1380];
    union { uint32_t f0x564_32; float f0x564_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d32d0_36) == 1384, "");
#define s_1412d2ad0_44 class_146208640
#define s_1412d2ad0_0 class_14653e240
#define s_1412d32d0_0 class_14653e240

#define s_1412d2ad0_0 class_14653e240
struct class_14653e240;
#define s_1412d32d0_0 class_14653e240
struct class_14653e240;

int8_t sub_1412d2ad0(struct s_1412d2ad0_0 *a1, uint128_t a2, uint8_t a3, uint32_t a4, uint8_t a5);
void sub_1412d32d0(struct s_1412d32d0_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
