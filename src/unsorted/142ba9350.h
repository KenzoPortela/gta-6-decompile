#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ba9350_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[5];
    uint8_t f0x27_8;
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[784];
    uint64_t f0x350_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba9350_0) == 856, "");

struct class_14633b870;
struct s_142ba9350_0;

struct class_14633b870 *sub_142ba9350(struct s_142ba9350_0 *a1);

#ifdef __cplusplus
}
#endif
