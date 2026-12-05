#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1436dc420_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[262300];
    uint64_t f0x40138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436dc420_0) == 262464, "");
struct s_1436dc420_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1];
    uint16_t f0x31_16;
    uint8_t f0x33_8;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436dc420_32) == 64, "");
struct s_1436dc620_0 {
    uint8_t _pad_0x0[6872];
    uint32_t f0x1ad8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436dc620_0) == 6876, "");
#define s_1436dc420_33 class_1464de9c0

struct s_1436dc420_0;
struct s_1436dc620_0;

void sub_1436dc420(struct s_1436dc420_0 *a1);
void sub_1436dc620(struct s_1436dc620_0 *a1);

#ifdef __cplusplus
}
#endif
