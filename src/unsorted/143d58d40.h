#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d58d40_33 s_1400262f0_0
#define s_143d58d40_34 s_14177e710_32
#define s_143d58d40_35 s_14003aff0_32
#define s_143d58d40_36 s_140102500_35
#define s_143d58d40_37 s_140004850_16

struct s_143d58d40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1177];
    uint8_t f0x4a9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d58d40_0) == 1194, "");
struct s_143d58d40_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[44];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d58d40_32) == 80, "");

struct s_143d58d40_0;

void sub_143d58d40(struct s_143d58d40_0 *a1);

#ifdef __cplusplus
}
#endif
