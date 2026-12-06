#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142efed10_33 s_142c17d40_0
#define s_142efed10_36 s_140057af0_32

struct s_142efed10_0 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[752];
    uint64_t f0x390_64;
    uint64_t f0x398_64;
    uint64_t f0x3a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efed10_0) == 936, "");
struct s_142efed10_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[88];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efed10_32) == 136, "");
struct s_142efed10_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efed10_34) == 128, "");
struct s_142efed10_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efed10_35) == 24, "");

struct s_142efed10_0;

uint64_t sub_142efed10(struct s_142efed10_0 *a1);

#ifdef __cplusplus
}
#endif
