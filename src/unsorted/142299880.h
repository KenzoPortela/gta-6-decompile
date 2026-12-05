#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142299880_0 s_140141730_0
#define s_142299880_33 s_1401457e0_40
#define s_142299880_35 s_140026960_0
#define s_142299880_36 s_1401438b0_36
#define s_142299880_38 s_1401457e0_40
#define s_142299880_40 s_140026960_0
#define s_142299880_41 s_1401438b0_36
#define s_141c86590_16 s_140148d10_119

struct s_142299880_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142299880_32) == 240, "");
struct s_142299880_34 {
    uint8_t _pad_0x0[115];
    uint8_t f0x73_8;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[106];
    uint8_t f0xf6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142299880_34) == 247, "");
struct s_142299880_37 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142299880_37) == 240, "");
struct s_142299880_39 {
    uint8_t _pad_0x0[115];
    uint8_t f0x73_8;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[77];
    uint8_t f0xd9_8;
    uint8_t _pad_0xda[28];
    uint8_t f0xf6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142299880_39) == 247, "");

struct class_14619bac0;
struct s_140148d10_119;

struct s_141c86590_16 *sub_142299880(struct class_14619bac0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
