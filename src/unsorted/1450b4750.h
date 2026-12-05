#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401f1940_2 s_1400016d0_33

struct s_1450b4750_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[129];
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b4750_0) == 154, "");

struct class_14646f650;
struct s_1400016d0_33;
struct s_1450b4750_0;

void sub_1450b4750(struct s_1450b4750_0 *a1, struct class_14646f650 *a2, struct s_1401f1940_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10);

#ifdef __cplusplus
}
#endif
