#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440fc350_32 s_1440fc350_16

struct s_1440fc350_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[2];
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fc350_16) == 27, "");

struct class_1465a8b10;

void sub_1440fc350(struct class_1465a8b10 *a1, uint64_t a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
