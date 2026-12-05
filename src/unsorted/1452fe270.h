#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452fe270_2 s_14045f6e0_38
#define s_1452fe660_32 s_140354d70_43
#define s_1452fe820_32 s_140001550_32
#define s_1452fe820_33 s_140003a10_33
#define s_1452fe820_34 s_140003fc0_33
#define s_14045f6e0_38 s_140001550_33

struct s_1452fe270_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint8_t _pad_0x5e[3];
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t _pad_0x63[1];
    uint8_t f0x64_8;
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452fe270_1) == 102, "");
#define s_1452fe270_0 class_1465f76a0

struct class_1465f9120;
struct class_1465f9850;
struct class_1465f9ee0;
#define s_1452fe270_0 class_1465f76a0
struct class_1465f76a0;
struct s_1452fe270_1;
struct s_140001550_33;

int32_t sub_1452fe270(struct s_1452fe270_0 *a1, struct s_1452fe270_1 *a2, struct s_1452fe270_2 *a3, uint64_t a4);
void *class_1465f9850__vf24(struct class_1465f9850 *self, uint32_t a2, uint8_t a3, uint64_t a4, uint32_t a5, uint8_t a6);
uint64_t class_1465f9120__vf24(struct class_1465f9120 *self, uint32_t a2, uint8_t a3, uint64_t a4, uint32_t a5, uint8_t a6);
void *class_1465f9ee0__vf24(struct class_1465f9ee0 *self, uint32_t a2, uint8_t a3, uint64_t a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
