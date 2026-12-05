#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14165eab0_32 s_1400016d0_33
#define s_14165eab0_35 s_1415c3c60_35
#define s_14165eab0_33 s_140003ab0_36
#define s_14165eab0_40 s_140003fc0_36

struct s_14165eab0_34 {
    uint8_t _pad_0x0[2184];
    uint64_t f0x888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165eab0_34) == 2192, "");
struct s_14165eab0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165eab0_36) == 26, "");
struct s_14165eab0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165eab0_37) == 26, "");
#define s_14165eab0_0 class_146656b30
#define s_14165eab0_38 class_14669c498
#define s_14165eab0_39 class_14669c498

struct class_146656b30;

extern uint8_t g_14a951430[];

void sub_14165eab0(struct class_146656b30 *a1);

#ifdef __cplusplus
}
#endif
