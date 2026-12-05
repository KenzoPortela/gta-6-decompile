#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14436a380_2 s_1401037d0_1
#define s_14436a380_34 s_14001de10_33
#define s_14436a500_2 s_14018e6d0_33
#define s_14436a560_3 s_14018f440_32
#define s_14436a560_34 s_14001de10_33

struct s_14436a380_3 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[52];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[12];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14436a380_3) == 336, "");
struct s_14436a380_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14436a380_33) == 15160, "");
struct s_14436a560_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14436a560_33) == 15160, "");
#define s_14436a380_32 class_146696f80
#define s_14436a560_32 class_146696f80
#define s_14436a380_1 class_146699020
#define s_14436a560_1 class_146699020

struct class_146696f80;
struct s_1401037d0_1;
struct s_14436a380_3;
struct s_14018e6d0_33;
struct s_14018f440_32;

uint128_t sub_14436a1c0(float a1, uint128_t a2, void *a3);
uint128_t sub_14436a200(void *a1, uint128_t a2, uint128_t a3);
void sub_14436a380(void *a1, struct class_146696f80 *a2, struct s_14436a380_2 *a3, struct s_14436a380_3 *a4);
void sub_14436a560(void *a1, struct class_146696f80 *a2, struct s_14436a380_2 *a3, struct s_14436a560_3 *a4);

#ifdef __cplusplus
}
#endif
