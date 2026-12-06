#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412640e0_33 s_140007210_32
#define s_1412640e0_34 s_1400065c0_32
#define s_141264380_32 s_140001140_32

struct s_1412640e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412640e0_32) == 24, "");
struct s_141264380_0 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264380_0) == 312, "");
struct s_141264380_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264380_1) == 16, "");
#define s_1412640e0_0 class_1466324c0
#define s_141264270_0 class_1466324c0

#define s_1412640e0_0 class_1466324c0
struct class_1466324c0;
#define s_141264270_0 class_1466324c0
struct class_1466324c0;
struct s_141264380_0;
struct s_141264380_1;

uint64_t sub_1412640e0(struct s_1412640e0_0 *a1);
void sub_141264270(struct s_141264270_0 *a1);
void sub_141264380(struct s_141264380_0 *a1, struct s_141264380_1 *a2);

#ifdef __cplusplus
}
#endif
