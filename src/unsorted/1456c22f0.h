#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456c2320_37 s_1400016d0_33
#define s_1456c2320_36 s_1443dfdb0_1
#define s_1456c2320_34 s_144533450_1
#define s_1456c2320_33 s_1400189b0_35
#define s_1456c2320_35 s_140014c20_0

struct s_1456c2320_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c2320_1) == 113, "");
struct s_1456c2320_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c2320_32) == 24, "");
#define s_1456c2320_16 class_1465fb480
#define s_1456c2320_0 class_146629d10

struct class_146629a40;
#define s_1456c2320_0 class_146629d10
struct class_146629d10;
struct s_1456c2320_1;
#define s_1456c2320_16 class_1465fb480
struct class_1465fb480;

struct s_1456c2320_16 *sub_1456c2320(struct s_1456c2320_0 *a1, struct s_1456c2320_1 *a2);

#ifdef __cplusplus
}
#endif
