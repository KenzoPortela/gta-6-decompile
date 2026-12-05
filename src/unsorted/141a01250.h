#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a01250_0 s_1400016d0_33
#define s_141a01350_1 s_1400016d0_33
#define s_141a013d0_1 s_1400016d0_33
#define s_141a01530_0 s_140162420_0
#define s_141a01250_1 s_140001440_32
#define s_141a01250_32 s_140007210_32
#define s_141a01310_32 s_1400019e0_34
#define s_141a01350_32 s_1404d4da0_42
#define s_141a01390_32 s_1400019e0_34
#define s_141a013d0_33 s_140019720_34
#define s_141a01530_32 s_1400e0280_47
#define s_141a01530_33 s_141a01530_32
#define s_141a017d0_0 s_141a01530_32
#define s_141a01530_35 s_140001440_32
#define s_141a01530_36 s_140086830_45
#define s_141a01530_37 s_140007210_32

struct s_141a01310_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[160];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[28];
    uint64_t f0xd0_64;
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a01310_0) == 217, "");
struct s_141a01390_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a01390_0) == 64, "");
struct s_141a01530_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a01530_34) == 40, "");
#define s_141a013d0_32 class_146628a10

struct s_1400016d0_33;
struct s_140001440_32;
struct s_141a01310_0;
struct s_1400016d0_33;
struct s_141a01390_0;
struct s_1400016d0_33;
struct s_140162420_0;
struct s_1400e0280_47;

uint128_t sub_141a01250(struct s_141a01250_0 *a1, struct s_141a01250_1 *a2);
void sub_141a012f0(void *a1, struct s_141a013d0_1 *a2);
void sub_141a01300(void *a1, struct s_141a013d0_1 *a2);
void sub_141a01310(struct s_141a01310_0 *a1, void *a2);
void sub_141a01350(uint64_t a1, struct s_141a01350_1 *a2);
void sub_141a01390(struct s_141a01390_0 *a1, void *a2);
void sub_141a013d0(void *a1, struct s_141a013d0_1 *a2);
float sub_141a01530(struct s_141a01530_0 *a1);
float sub_141a017d0(struct s_141a017d0_0 *a1);

#ifdef __cplusplus
}
#endif
