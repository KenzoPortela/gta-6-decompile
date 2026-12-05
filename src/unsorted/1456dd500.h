#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456dd5f0_0 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456dd5f0_0) == 40, "");
#define s_1456dd530_0 class_1462fd890

struct class_1462fd890;
struct s_1456dd5f0_0;

void sub_1456dd5f0(struct s_1456dd5f0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
