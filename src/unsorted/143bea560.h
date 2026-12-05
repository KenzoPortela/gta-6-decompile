#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143bea6b0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[5];
    uint8_t f0x37_8;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[5];
    uint8_t f0x4f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bea6b0_0) == 80, "");
#define s_143bea580_32 class_146628a10

struct class_146535840;
struct s_143bea6b0_0;

int8_t sub_143bea560(uint32_t a1, uint32_t a2);
void sub_143bea670(void *a1);
uint128_t sub_143bea6a0(void *a1, void *a2);
int8_t sub_143bea6b0(struct s_143bea6b0_0 *a1);

#ifdef __cplusplus
}
#endif
