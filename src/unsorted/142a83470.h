#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a83470_0 s_142a82f80_0
#define s_142a83470_34 s_142a82f80_32
#define s_142a83470_35 s_142a82f80_32
#define s_142a83470_32 s_142a82f80_33
#define s_142a83470_33 s_142a82f80_34
#define s_142a83470_36 s_140014c60_34

struct s_142a83470_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83470_1) == 40, "");
struct s_142a83470_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83470_37) == 24, "");

struct s_142a82f80_0;
struct s_142a83470_1;

void sub_142a83470(struct s_142a83470_0 *a1, struct s_142a83470_1 *a2);

#ifdef __cplusplus
}
#endif
