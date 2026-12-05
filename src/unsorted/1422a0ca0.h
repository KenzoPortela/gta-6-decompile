#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422a0ca0_0 s_140141730_0
#define s_1422a0ca0_16 s_140091450_36
#define s_1422a0ca0_33 s_1401457e0_40
#define s_1422a0ca0_35 s_140026960_0
#define s_1422a0ca0_36 s_1401438b0_36
#define s_1422a0ca0_37 s_140141810_42
#define s_1422a0ca0_38 s_140091450_36

struct s_1422a0ca0_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a0ca0_32) == 240, "");
struct s_1422a0ca0_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[106];
    uint8_t f0xf6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a0ca0_34) == 247, "");

struct class_14619bac0;
struct s_140091450_36;

struct s_1422a0ca0_16 *sub_1422a0ca0(struct class_14619bac0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
