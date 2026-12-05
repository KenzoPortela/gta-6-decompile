#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1449118e0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449118e0_0) == 121, "");
#define s_1449118e0_3 class_1465e25e0

struct class_1465e27c0;
struct class_146696f80;
struct s_1449118e0_0;

void sub_1449118e0(struct s_1449118e0_0 *a1, struct class_146696f80 *a2, uint32_t a3, struct class_1465e27c0 *a4, uint32_t a5, uint32_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
