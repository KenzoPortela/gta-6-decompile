#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444cff90_32 s_14046d820_33
#define s_1444d0030_32 s_14001b020_1
#define s_1444d00f0_32 s_143ccd720_32
#define s_1444d0220_32 s_140de1f90_32
#define s_1444d02d0_32 s_140de1f90_32
#define s_1444d0380_32 s_14046d820_33
#define s_1444d0490_32 s_14230e710_32
#define s_1444d0530_0 s_1400bf940_16
#define s_1444d0540_32 s_140004ce0_1
#define s_1444d05d0_32 s_140004ce0_1
#define s_1444d0690_32 s_14121e480_32
#define s_1444d0860_32 s_14121e480_32
#define s_1444d08e0_0 s_140040610_33

struct s_1444d07a0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d07a0_32) == 44, "");

struct s_1400bf940_16;
struct s_140040610_33;

void sub_1444cff40(struct s_1444d08e0_0 *a1, uint8_t a2, uint32_t a3);
void sub_1444cff90(void *a1);
void sub_1444d0020(uint8_t a1);
void sub_1444d0030(void *a1);
void sub_1444d00b0(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7);
void sub_1444d00f0(void *a1);
void sub_1444d01a0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_1444d0220(void *a1);
void sub_1444d02b0(void *a1, uint32_t a2, float a3, float a4);
void sub_1444d02d0(void *a1);
void sub_1444d0360(void *a1, uint32_t a2, uint8_t a3);
void sub_1444d0380(void *a1);
void sub_1444d0410(void *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5);
void sub_1444d0490(void *a1);
void sub_1444d0530(struct s_1444d0530_0 *a1, uint32_t a2);
void *sub_1444d0540(void *a1);
void *sub_1444d05d0(void *a1);
void sub_1444d0660(uint8_t a1, uint8_t a2);
void sub_1444d0690(void *a1);
void sub_1444d0710(uint8_t a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5);
void sub_1444d07a0(void *a1);
void sub_1444d0830(uint8_t a1, uint32_t a2);
void sub_1444d0860(void *a1);
void sub_1444d08e0(struct s_1444d08e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
