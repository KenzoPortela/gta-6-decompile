#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142533450_32 s_140001830_35
#define s_142533450_33 s_1400b1400_33
#define s_142533450_35 s_140006000_32

struct s_142533450_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142533450_0) == 52, "");
struct s_142533450_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142533450_34) == 16, "");

struct class_1461fb7d0;

uint64_t sub_142533450(struct class_1461fb7d0 *a1);

#ifdef __cplusplus
}
#endif
