#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145176500_0 s_1402a6b50_0
#define s_145176470_0 s_1440959a0_16
#define s_145175fc0_32 s_140108a20_32
#define s_145176490_0 s_140122ce0_37
#define s_1451764b0_1 s_1451764b0_0
#define s_145176ba0_0 s_145176560_0
#define s_145176ba0_32 s_140108a20_32
#define s_145176ba0_33 s_140108a20_32
#define s_1440959a0_16 s_142fd10f0_32

struct s_145175fc0_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145175fc0_1) == 64, "");
struct s_1451764b0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[1];
            uint16_t f0x6_16;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451764b0_0) == 12, "");
struct s_145176500_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145176500_1) == 12, "");
struct s_145176560_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[1];
            uint16_t f0x6_16;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145176560_0) == 32, "");
struct s_145176560_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[1];
            uint16_t f0x6_16;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145176560_1) == 32, "");
#define s_145175fc0_0 class_1465a3018

struct class_1465a20d0;
#define s_145175fc0_0 class_1465a3018
struct class_1465a3018;
struct s_145175fc0_1;
struct s_142fd10f0_32;
struct s_140122ce0_37;
struct s_1451764b0_0;
struct s_1451764b0_0;
struct s_1402a6b50_0;
struct s_145176500_1;
struct s_145176560_0;
struct s_145176560_1;
struct s_145176560_0;

int8_t sub_145175fc0(struct s_145175fc0_0 *a1, struct s_145175fc0_1 *a2, uint64_t a3);
struct s_145176470_0 *sub_145176470(struct s_145176470_0 *a1);
struct s_145176490_0 *sub_145176490(struct s_145176490_0 *a1);
struct s_1451764b0_0 *sub_1451764b0(struct s_1451764b0_0 *a1, struct s_1451764b0_1 *a2);
struct s_145176500_0 *sub_145176500(struct s_145176500_0 *a1, struct s_145176500_1 *a2);
struct s_145176560_0 *sub_145176560(struct s_145176560_0 *a1, struct s_145176560_1 *a2);
void sub_145176ba0(struct s_145176ba0_0 *a1);

#ifdef __cplusplus
}
#endif
