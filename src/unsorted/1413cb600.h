#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d2260_0 s_140006410_0

struct s_1413cb610_0 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb610_0) == 88, "");
struct s_1413cb780_1 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[1];
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb780_1) == 4, "");

struct s_1413cb610_0;
struct s_1413cb780_1;
struct s_140006410_0;

void sub_1413cb600(struct s_1413cb610_0 *a1, struct s_1451d2260_0 *a2);
void sub_1413cb610(struct s_1413cb610_0 *a1, struct s_1451d2260_0 *a2);
void sub_1413cb780(struct s_1451d2260_0 *a1, struct s_1413cb780_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
