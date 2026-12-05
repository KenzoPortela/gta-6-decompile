#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd6730_34 s_1400016d0_33
#define s_141bd6830_1 s_1400016d0_33
#define s_141bd68b0_1 s_1400016d0_33
#define s_141bd68b0_2 s_1400016d0_33
#define s_141bd6730_32 s_1403c84d0_32
#define s_141bd6830_0 s_1403c84d0_32
#define s_141bd6870_1 s_1403c84d0_32
#define s_141bd68b0_33 s_14151d180_0
#define s_141bd68b0_32 s_140001550_32
#define s_141bd68b0_36 s_140014c20_0
#define s_141bd68b0_37 s_140003a10_33
#define s_141bd68b0_38 s_140244da0_34
#define s_141bd68b0_39 s_140003a10_33
#define s_141bd68b0_40 s_140003a10_33
#define s_141bd68b0_42 s_140014c20_0

struct s_141bd6730_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd6730_33) == 69, "");
struct s_141bd68b0_3 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[772];
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd68b0_3) == 820, "");
struct s_141bd68b0_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[32];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[4];
            uint8_t f0x44_8;
            uint8_t f0x45_8;
            uint8_t _pad_0x46[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint32_t f0x44_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd68b0_34) == 72, "");
struct s_141bd68b0_35 {
    uint8_t _pad_0x0[1752];
    uint64_t f0x6d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd68b0_35) == 1760, "");
struct s_141bd68b0_41 {
    uint8_t _pad_0x0[1752];
    uint64_t f0x6d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd68b0_41) == 1760, "");
#define s_141bd6730_0 class_1463b5c60
#define s_141bd68b0_0 class_1463b5c60

#define s_141bd6730_0 class_1463b5c60
struct class_1463b5c60;
struct s_1403c84d0_32;
struct s_1400016d0_33;
struct s_1403c84d0_32;
#define s_141bd68b0_0 class_1463b5c60
struct class_1463b5c60;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141bd68b0_3;

void sub_141bd6730(struct s_141bd6730_0 *a1, uint8_t a2);
int8_t sub_141bd6830(struct s_141bd6830_0 *a1, struct s_141bd6830_1 *a2);
void *sub_141bd6870(uint16_t a1, struct s_141bd6870_1 *a2, void *a3);
void sub_141bd68b0(struct s_141bd68b0_0 *a1, struct s_141bd68b0_1 *a2, struct s_141bd68b0_2 *a3, struct s_141bd68b0_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
