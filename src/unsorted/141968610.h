#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141968610_35 s_1400519f0_0
#define s_141968610_33 s_1401af390_1
#define s_141968610_34 s_140001440_34
#define s_141968610_36 s_140002320_36
#define s_141968610_37 s_140001440_34

struct s_141968610_32 {
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
    uint8_t _pad_0x6e4[428];
    uint64_t f0x890_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968610_32) == 2200, "");

int32_t sub_141968610(void *a1, uint8_t a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
