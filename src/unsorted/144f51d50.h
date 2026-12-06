#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f51d50_0 s_143106ad0_0
#define s_144f51d50_1 s_140001550_33
#define s_144f51d50_34 s_140088f00_0
#define s_144f51d50_35 s_140073030_34
#define s_144f51d50_36 s_140001140_32
#define s_144f51d50_37 s_140001550_33

struct s_144f51d50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f51d50_32) == 16, "");
struct s_144f51d50_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f51d50_33) == 24, "");

struct s_143106ad0_0;
struct s_140001550_33;

void sub_144f51d50(struct s_144f51d50_0 *a1, struct s_144f51d50_1 *a2);

#ifdef __cplusplus
}
#endif
