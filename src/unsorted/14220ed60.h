#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14220ed60_36 s_14220ed60_0
#define s_14220ed60_33 s_140001830_35
#define s_14220ed60_38 s_140014c60_34
#define s_14220ed60_39 s_140001830_35

struct s_14220ed60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14220ed60_0) == 40, "");
struct s_14220ed60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14220ed60_32) == 41, "");
struct s_14220ed60_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14220ed60_34) == 24, "");
struct s_14220ed60_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14220ed60_35) == 32, "");
struct s_14220ed60_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14220ed60_37) == 24, "");

struct s_14220ed60_0;

void sub_14220ed60(struct s_14220ed60_0 *a1);

#ifdef __cplusplus
}
#endif
