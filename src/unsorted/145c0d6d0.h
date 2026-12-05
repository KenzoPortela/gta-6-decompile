#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c0d6d0_32 s_140057c80_38
#define s_145c0d6d0_33 s_140001830_35

struct s_145c0d6d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[10004];
    uint64_t f0x2828_64;
    uint8_t _pad_0x2830[8];
    uint64_t f0x2838_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c0d6d0_0) == 10304, "");

struct s_145c0d6d0_0;

int8_t sub_145c0d6d0(struct s_145c0d6d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint64_t a10, uint16_t a11, uint64_t a12, uint64_t a13, uint64_t a14);

#ifdef __cplusplus
}
#endif
