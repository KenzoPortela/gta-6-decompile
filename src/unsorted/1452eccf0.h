#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452eccf0_33 s_140048420_33
#define s_1452ecf70_33 s_141637160_35
#define s_1452ecf70_34 s_140040120_33
#define s_1452ecf70_35 s_140057960_0
#define s_1452ed040_32 s_140040120_33
#define s_1452ed040_33 s_1406a8870_54
#define s_1452ed040_35 s_1406a8870_58
#define s_1452ed040_36 s_143266d10_43
#define s_1452ed040_38 s_1406a8870_58
#define s_1452ed040_39 s_14000b810_32
#define s_1452ed350_32 s_140040120_33
#define s_1452ed350_33 s_140040120_34
#define s_1452ed350_34 s_1400065c0_32
#define s_1452ed350_36 s_14000b810_32
#define s_1452ed350_37 s_1406a8870_58

struct s_1452eccf0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452eccf0_32) == 112, "");
struct s_1452ecf70_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[88];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ecf70_32) == 188, "");
struct s_1452ed040_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ed040_34) == 64, "");
struct s_1452ed040_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ed040_37) == 64, "");
struct s_1452ed350_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ed350_35) == 64, "");
#define s_1452eccf0_0 class_1463e5de0
#define s_1452ecf70_0 class_1463e5de0
#define s_1452ed350_0 class_1463e5de0
#define s_1452ed040_2 class_1465f6d88

struct class_146501de0;
#define s_1452ecf70_0 class_1463e5de0
struct class_1463e5de0;
#define s_1452ed040_2 class_1465f6d88
struct class_1465f6d88;

uint64_t sub_1452eccf0(struct class_146501de0 *a1);
int32_t sub_1452ecf70(struct s_1452ecf70_0 *a1);
void sub_1452ed040(void *a1, uint32_t a2, struct s_1452ed040_2 *a3, void *a4, uint8_t a5, uint64_t a6, uint32_t a7);
int32_t sub_1452ed310(void);
int32_t sub_1452ed320(uint16_t a1);
uint64_t sub_1452ed350(struct class_146501de0 *a1);

#ifdef __cplusplus
}
#endif
