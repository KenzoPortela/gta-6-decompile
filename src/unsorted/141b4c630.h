#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b4c630_33 s_1403a4fc0_32
#define s_141b4c630_0 s_141b2e630_0
#define s_141b4c630_34 s_140218690_34
#define s_141b4c630_38 s_140066dc0_40

struct s_141b4c630_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4c630_35) == 48, "");
struct s_141b4c630_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4c630_36) == 40, "");
struct s_141b4c630_37 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4c630_37) == 156, "");
#define s_141b4c630_32 class_146699e40
#define s_141b4c630_1 class_14669edf0

struct class_14669deb0;
struct s_141b2e630_0;

void sub_141b4c630(struct s_141b4c630_0 *a1, struct class_14669deb0 *a2);

#ifdef __cplusplus
}
#endif
