#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450a76f0_0 s_140299470_0
#define s_1450a8d10_0 s_140299470_0
#define s_1450a9b20_0 s_140299470_0
#define s_1450a76f0_32 s_140108a20_32
#define s_1450a8040_16 s_141204fc0_32
#define s_1450a8040_32 s_140037f30_1
#define s_1450a8040_33 s_140037f30_1
#define s_1450a9b20_1 s_140005a50_0

struct s_1450a76f0_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a76f0_1) == 160, "");
struct s_1450a8040_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[4];
    uint16_t f0x84_16;
    uint8_t _pad_0x86[42];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a8040_0) == 208, "");

struct class_14667b090;
struct class_14667b850;
struct class_14667bba0;
struct s_140299470_0;
struct s_1450a76f0_1;
struct s_141204fc0_32;
struct s_140299470_0;
struct s_140299470_0;
struct s_140005a50_0;

void sub_1450a76f0(struct s_1450a76f0_0 *a1, struct s_1450a76f0_1 *a2, uint64_t a3);
uint128_t class_14667b090__vf20(struct class_14667b090 *self, void *a2, void *a3);
uint128_t class_14667bba0__vf20(struct class_14667bba0 *self, void *a2, void *a3);
struct s_1450a8040_16 *sub_1450a8040(struct class_14667b850 *a1, void *a2, void *a3);
int8_t sub_1450a8d10(struct s_1450a8d10_0 *a1, void *a2, uint8_t a3, uint8_t a4);
void sub_1450a9b20(struct s_1450a9b20_0 *a1, struct s_1450a9b20_1 *a2);

#ifdef __cplusplus
}
#endif
