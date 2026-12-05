#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1459ed6f0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[19];
    uint8_t f0x27_8;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint64_t f0x44_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459ed6f0_0) == 76, "");

struct class_14639a848;
struct class_14639a9e0;
struct class_14639aa60;
struct s_1459ed6f0_0;

extern const uint8_t g_1463a6f00[];

uint64_t sub_1459ed3a0(uint32_t a1);
struct s_1459ed6f0_0 *sub_1459ed660(void);
struct s_1459ed6f0_0 *sub_1459ed6f0(struct s_1459ed6f0_0 *a1);

#ifdef __cplusplus
}
#endif
