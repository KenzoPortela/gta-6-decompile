#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b86870_36 s_1402bd670_32
#define s_145b867d0_32 s_1400720b0_37
#define s_145b86870_35 s_140007de0_32
#define s_145490090_0 s_14041fc70_0

struct s_145b867d0_2 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b867d0_2) == 160, "");
struct s_145b86870_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b86870_32) == 160, "");
struct s_145b86870_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b86870_33) == 24, "");
struct s_145b86870_34 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b86870_34) == 544, "");
#define s_145b86870_1 class_14663e220

struct class_1467321f0;
struct s_14041fc70_0;
struct s_145b867d0_2;
#define s_145b86870_1 class_14663e220
struct class_14663e220;

uint64_t class_146732350__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_145b867d0_2 *a3);

#ifdef __cplusplus
}
#endif
