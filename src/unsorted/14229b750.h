#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14229b750_0 s_140141730_0
#define s_14229b750_33 s_1401457e0_40
#define s_14229b750_35 s_140026960_0
#define s_14229b750_36 s_1401438b0_36
#define s_14229b750_38 s_140026960_0
#define s_14229b750_39 s_1401438b0_36
#define s_14229b750_40 s_140091450_36

struct s_14229b750_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14229b750_32) == 240, "");
struct s_14229b750_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[106];
    uint8_t f0xf6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14229b750_34) == 247, "");
struct s_14229b750_37 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[106];
    uint8_t f0xf6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14229b750_37) == 247, "");

struct class_14619bac0;

void sub_14229b750(struct class_14619bac0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
