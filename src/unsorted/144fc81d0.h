#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc81d0_36 s_14011a030_0
#define s_144fc81d0_1 s_14011a1a0_1
#define s_144fc81d0_32 s_14011ab90_0
#define s_144fc81d0_33 s_140014c60_34
#define s_144fc81d0_35 s_14003aff0_32

struct s_144fc81d0_0 {
    uint8_t _pad_0x0[1984];
    uint32_t f0x7c0_32;
    uint8_t _pad_0x7c4[4];
    uint64_t f0x7c8_64;
    uint32_t f0x7d0_32;
    uint8_t _pad_0x7d4[4];
    uint64_t f0x7d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc81d0_0) == 2016, "");
struct s_144fc81d0_34 {
    uint8_t _pad_0x0[2000];
    uint32_t f0x7d0_32;
    uint32_t f0x7d4_32;
    uint64_t f0x7d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc81d0_34) == 2016, "");
struct s_144fc81d0_37 {
    uint8_t _pad_0x0[1984];
    uint32_t f0x7c0_32;
    uint32_t f0x7c4_32;
    uint64_t f0x7c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc81d0_37) == 2000, "");

struct s_144fc81d0_0;
struct s_14011a1a0_1;

void sub_144fc81d0(struct s_144fc81d0_0 *a1, struct s_144fc81d0_1 *a2);

#ifdef __cplusplus
}
#endif
