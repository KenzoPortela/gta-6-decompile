#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14269e130_34 s_14002cb00_35
#define s_14269e130_36 s_14002cb00_35
#define s_14269e130_39 s_14002cd70_36
#define s_14269e130_1 s_140003fc0_0
#define s_14269e130_2 s_140003fc0_0
#define s_14269e130_32 s_140001550_32
#define s_14269e130_33 s_140055ab0_0
#define s_14269e130_35 s_14004d3c0_1
#define s_14269e130_37 s_140026960_0
#define s_14269e130_38 s_14002cd70_35
#define s_14269e130_40 s_14013f4b0_32
#define s_14269e130_41 s_14002cc50_32
#define s_14269e130_42 s_140003fc0_0
#define s_14269e130_44 s_140003730_35

struct s_14269e130_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269e130_0) == 72, "");
struct s_14269e130_43 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[2];
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269e130_43) == 87, "");

struct s_14269e130_0;
struct s_140003fc0_0;
struct s_140003fc0_0;

void sub_14269e130(struct s_14269e130_0 *a1, struct s_14269e130_1 *a2, struct s_14269e130_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
