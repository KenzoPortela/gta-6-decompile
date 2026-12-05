#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454e81e0_1 s_1410382a0_32
#define s_1454e81e0_35 s_1411ebb40_53
#define s_1454e81e0_32 s_140001550_32
#define s_1454e81e0_34 s_1405ab720_41
#define s_1410382a0_32 s_140001440_32

struct s_1454e81e0_33 {
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64;
    uint8_t _pad_0x3a8[51];
    uint8_t f0x3db_8;
    uint8_t _pad_0x3dc[3596];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454e81e0_33) == 4592, "");
#define s_1454e81e0_0 class_146415e10

struct class_146415e10;
struct s_140001440_32;

int8_t sub_1454e81e0(struct class_146415e10 *a1, struct s_1454e81e0_1 *a2);

#ifdef __cplusplus
}
#endif
