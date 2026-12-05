#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144838e50_0 s_144838b90_0
#define s_144838e50_33 s_144838b90_34
#define s_144838e50_34 s_144838b90_35
#define s_144838e50_1 s_140004ce0_1
#define s_144838e50_35 s_1403d2e00_0
#define s_144838e50_36 s_1403cb1c0_32

struct s_144838e50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144838e50_32) == 80, "");

struct s_144838b90_0;
struct s_140004ce0_1;

void sub_144838e50(struct s_144838e50_0 *a1, struct s_144838e50_1 *a2);

#ifdef __cplusplus
}
#endif
