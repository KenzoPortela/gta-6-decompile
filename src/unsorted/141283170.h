#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141283170_39 s_140285ff0_33
#define s_141283950_36 s_140285ff0_33
#define s_141283950_38 s_140285ff0_33
#define s_141284050_0 s_140285ff0_33
#define s_141283170_40 s_140eaf320_0
#define s_141283730_32 s_140eaf320_0
#define s_141283870_34 s_140eaf320_0
#define s_141283170_0 s_140eb6670_0
#define s_141283950_0 s_140eb6670_0
#define s_141283170_33 s_140eb6670_33
#define s_141283730_0 s_140eb6670_33
#define s_141283950_33 s_140eb6670_34
#define s_141283170_36 s_140eb6670_37
#define s_141283170_38 s_140eb6670_41
#define s_141283950_32 s_140eb6670_41
#define s_141283170_34 s_140007210_32
#define s_141283170_35 s_140007210_32
#define s_141283170_37 s_140007210_32
#define s_141283730_33 s_140231120_37
#define s_141283730_34 s_140eb6670_39
#define s_141283870_32 s_140045f20_0
#define s_141283870_33 s_140045f20_0
#define s_141283950_35 s_140014c20_0
#define s_141283950_37 s_1402adb90_32
#define s_141283950_39 s_1400ea170_0
#define s_141284080_0 s_1401ca7b0_38
#define s_141284080_16 s_140596da0_48
#define s_141284080_32 s_140596da0_48
#define s_1412841e0_32 s_1412841e0_16

struct s_1412836d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412836d0_0) == 28, "");
struct s_1412836d0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint64_t f0x14_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412836d0_1) == 28, "");
struct s_141283870_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141283870_0) == 64, "");
struct s_141283950_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141283950_34) == 20, "");
struct s_141283950_40 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141283950_40) == 8, "");
struct s_1412841e0_16 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[2];
            uint32_t f0x1a_32;
            uint8_t _pad_0x1e[2];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[2];
            uint32_t f0x26_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412841e0_16) == 42, "");
#define s_141283170_32 class_146568df0
#define s_141283170_41 class_146568df0

struct s_140eb6670_0;
struct s_1412836d0_0;
struct s_1412836d0_1;
struct s_140eb6670_33;
struct s_141283870_0;
struct s_140eb6670_0;
struct s_140285ff0_33;
struct s_1401ca7b0_38;
struct s_140596da0_48;
struct s_1412841e0_16;

extern const uint8_t g_14617e060[];

int8_t sub_141283170(struct s_141283170_0 *a1);
void sub_1412836d0(struct s_1412836d0_0 *a1, struct s_1412836d0_1 *a2);
void *sub_141283730(struct s_141283730_0 *a1);
struct s_141283870_0 *sub_141283870(struct s_141283870_0 *a1);
void sub_141283950(struct s_141283950_0 *a1);
void *sub_141284050(struct s_141284050_0 *a1);
struct s_141284080_16 *sub_141284080(struct s_141284080_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
int32_t sub_1412841c0(uint64_t a1, uint64_t a2, uint32_t a3);
struct s_1412841e0_16 *sub_1412841e0(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
