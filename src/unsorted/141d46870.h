#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d46870_33 s_14032a8a0_32
#define s_141d46870_35 s_14032a8a0_32

struct s_141d46870_32 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[27];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[11];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d46870_32) == 49, "");
struct s_141d46870_34 {
    uint8_t _pad_0x0[1472];
    uint64_t f0x5c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d46870_34) == 1480, "");
#define s_141d46870_0 class_146627e80

struct class_146627e80;

void sub_141d46870(struct class_146627e80 *a1);

#ifdef __cplusplus
}
#endif
