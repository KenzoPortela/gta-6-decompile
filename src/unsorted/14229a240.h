#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14229a240_0 s_140141730_0
#define s_14229a240_32 s_140001550_32
#define s_14229a240_33 s_140001550_33
#define s_14229a240_35 s_140026960_0
#define s_14229a240_36 s_1401438b0_36
#define s_14229a240_38 s_1401457e0_40
#define s_14229a240_39 s_140141810_42

struct s_14229a240_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[106];
    uint8_t f0xf6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14229a240_34) == 247, "");
struct s_14229a240_37 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[4];
    uint8_t f0xf4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14229a240_37) == 245, "");
struct s_14229a240_40 {
    uint8_t _pad_0x0[91916];
    uint32_t f0x1670c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14229a240_40) == 91920, "");

struct class_14619bac0;

extern uint32_t g_147455e74;
extern uint32_t g_147455e78;

uint64_t sub_14229a240(struct class_14619bac0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
