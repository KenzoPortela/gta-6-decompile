#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455cb320_32 s_140014250_35

struct s_1455cb320_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[3];
    uint8_t f0x6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cb320_0) == 108, "");

struct s_1455cb320_0;

void sub_1455cb320(struct s_1455cb320_0 *a1, uint32_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
