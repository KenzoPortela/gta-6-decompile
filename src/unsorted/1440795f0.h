#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440795f0_35 s_1401154a0_33
#define s_1440795f0_32 s_140001550_32
#define s_1440795f0_34 s_1400c87d0_33
#define s_140115720_0 s_140006410_0
#define s_140115900_0 s_1400dddc0_43

struct s_1440795f0_33 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440795f0_33) == 4704, "");

struct s_140006410_0;
struct s_1400dddc0_43;
#define s_144079490_2 class_14659e650
struct class_14659e650;

int32_t sub_1440795f0(struct s_140115900_0 *a1, struct s_140115720_0 *a2, struct s_144079490_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
