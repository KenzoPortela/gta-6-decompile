#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b10a10_32 s_1400019e0_34
#define s_141b10a10_33 s_1400019e0_34
#define s_141b10a10_34 s_140001440_34
#define s_141b10a10_35 s_140002320_36

struct s_141b10a10_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[76];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[32];
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
    uint8_t _pad_0xc4[144];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b10a10_2) == 342, "");
#define s_141b10a10_0 class_14665a330

#define s_141b10a10_0 class_14665a330
struct class_14665a330;
struct s_141b10a10_2;

void sub_141b10a10(struct s_141b10a10_0 *a1, uint64_t a2, struct s_141b10a10_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
