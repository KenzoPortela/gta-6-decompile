#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142219970_33 s_1401d85a0_41
#define s_142219970_34 s_1401d85a0_41
#define s_142219970_35 s_140001830_35
#define s_142219970_37 s_14098cf70_32

struct s_142219970_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142219970_0) == 24, "");
struct s_142219970_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142219970_32) == 24, "");
struct s_142219970_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142219970_36) == 16, "");

struct s_142219970_0;

void sub_142219970(struct s_142219970_0 *a1);

#ifdef __cplusplus
}
#endif
