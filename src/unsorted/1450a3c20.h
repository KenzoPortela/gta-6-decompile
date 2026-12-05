#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450a3e60_39 s_14004c170_33
#define s_1450a3e60_2 s_140d7a280_2
#define s_1450a3e60_0 s_1450a3c90_0
#define s_1450a3e60_1 s_1450a3c90_1
#define s_1450a3c90_2 s_140081150_36
#define s_1450a3c90_32 s_1400921b0_37
#define s_1450a3e60_3 s_140081150_36
#define s_1450a3e60_33 s_14017f470_34
#define s_1450a3e60_34 s_14003aff0_32
#define s_1450a3e60_36 s_14017f470_34
#define s_1450a3e60_37 s_14003aff0_32
#define s_1450a4d60_1 s_14047bc20_34

struct s_1450a3c20_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a3c20_2) == 12, "");
struct s_1450a3c90_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[14];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[23];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[14];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[24];
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint8_t f0x114_8;
    uint8_t f0x115_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a3c90_0) == 278, "");
struct s_1450a3c90_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a3c90_1) == 16, "");
struct s_1450a3e60_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a3e60_35) == 24, "");
struct s_1450a3e60_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a3e60_38) == 24, "");
#define s_1450a3e60_32 class_1466d0d20

struct class_1466d22f0;
struct s_1450a3c20_2;
struct s_1450a3c90_1;
struct s_140081150_36;
struct s_1450a3c90_1;
struct s_140d7a280_2;
struct s_140081150_36;
struct s_14047bc20_34;

uint64_t sub_1450a3c90(struct class_1466d22f0 *a1, struct s_1450a3c90_1 *a2, struct s_1450a3c90_2 *a3);
void sub_1450a3e60(struct class_1466d22f0 *a1, struct s_1450a3e60_1 *a2, struct s_1450a3e60_2 *a3, struct s_1450a3e60_3 *a4);
void *sub_1450a4d60(void *a1, struct s_1450a4d60_1 *a2);

#ifdef __cplusplus
}
#endif
