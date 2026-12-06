#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142000bf0_33 s_140096f50_37
#define s_142000bf0_34 s_140001440_32
#define s_142000bf0_36 s_1400ca9a0_35
#define s_142000bf0_37 s_140001440_32

struct s_142000bf0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142000bf0_1) == 27, "");
struct s_142000bf0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142000bf0_32) == 64, "");
struct s_142000bf0_35 {
    uint8_t _pad_0x0[564];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[1776];
    uint64_t f0x928_64;
    uint8_t _pad_0x930[128];
    uint32_t f0x9b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142000bf0_35) == 2484, "");

struct class_1463d2340;
struct s_142000bf0_1;


#ifdef __cplusplus
}
#endif
