#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422a1690_0 s_140141730_0
#define s_1422a1690_1 s_14001b020_1
#define s_1422a1690_16 s_14229c380_37
#define s_1422a1690_33 s_1401457e0_40
#define s_1422a1690_35 s_140026960_0
#define s_1422a1690_36 s_1401438b0_36
#define s_1422a1690_37 s_14229c380_37

struct s_1422a1690_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a1690_32) == 240, "");
struct s_1422a1690_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[106];
    uint8_t f0xf6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a1690_34) == 247, "");

struct s_140141730_0;
struct s_14001b020_1;

void sub_1422a1690(struct s_1422a1690_0 *a1, struct s_1422a1690_1 *a2);

#ifdef __cplusplus
}
#endif
