#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d52200_33 s_140db6370_0
#define s_143d52200_32 s_140007210_32

struct s_143d522e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[116];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[104];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[104];
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[104];
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[104];
    uint32_t f0x244_32;
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[104];
    uint32_t f0x2b4_32;
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[104];
    uint32_t f0x324_32;
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[104];
    uint32_t f0x394_32;
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d522e0_0) == 924, "");
#define s_143d52200_0 class_14653e240

#define s_143d52200_0 class_14653e240
struct class_14653e240;
struct s_143d522e0_0;

void sub_143d52200(struct s_143d52200_0 *a1, uint8_t a2);
void sub_143d522e0(struct s_143d522e0_0 *a1);

#ifdef __cplusplus
}
#endif
