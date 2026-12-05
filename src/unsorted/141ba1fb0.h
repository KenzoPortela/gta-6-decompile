#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ba1fb0_0 s_1405dbf90_0

struct s_141ba1fb0_32 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[440];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[16];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[40];
    union { uint64_t f0x258_64; double f0x258_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba1fb0_32) == 608, "");
#define s_141ba1fb0_1 class_1466279e0

struct class_1466279e0;
struct s_1405dbf90_0;

uint64_t sub_141ba1fb0(struct s_141ba1fb0_0 *a1, struct class_1466279e0 *a2);

#ifdef __cplusplus
}
#endif
