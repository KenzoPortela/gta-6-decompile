#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435c4510_32 s_14034c5a0_0
#define s_1435c4510_33 s_1435aaba0_33

struct s_1435c4510_0 {
    uint8_t _pad_0x0[2132];
    uint32_t f0x854_32;
    uint64_t f0x858_64;
    uint8_t _pad_0x860[692];
    uint8_t f0xb14_8;
    uint8_t f0xb15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435c4510_0) == 2838, "");
struct s_1435c4510_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[68];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[6];
    uint8_t f0x5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435c4510_34) == 95, "");

struct s_1435c4510_0;

int32_t sub_1435c4510(struct s_1435c4510_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
