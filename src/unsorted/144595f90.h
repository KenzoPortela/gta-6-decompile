#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144595f90_32 s_140341270_0
#define s_144595f90_1 s_1401a3360_32
#define s_144595f90_35 s_140055dd0_32

struct s_144595f90_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[944];
    uint64_t f0x3f8_64;
    uint64_t f0x400_64;
    uint8_t _pad_0x408[8];
    uint32_t f0x410_32;
    uint8_t _pad_0x414[4];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144595f90_0) == 1056, "");
struct s_144595f90_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144595f90_33) == 64, "");
struct s_144595f90_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144595f90_34) == 72, "");

struct s_144595f90_0;
struct s_1401a3360_32;

extern const uint8_t g_146637f58[];
extern const uint8_t g_146638df0[];

void sub_144595f90(struct s_144595f90_0 *a1, struct s_144595f90_1 *a2);

#ifdef __cplusplus
}
#endif
