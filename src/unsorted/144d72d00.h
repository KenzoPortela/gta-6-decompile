#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d72d00_35 s_140b604b0_33
#define s_144d72d00_36 s_140adf960_34
#define s_144d72d00_37 s_1404a4970_32

struct s_144d72d00_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d72d00_2) == 24, "");
struct s_144d72d00_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d72d00_32) == 72, "");
struct s_144d72d00_33 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d72d00_33) == 776, "");
struct s_144d72d00_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d72d00_34) == 24, "");

struct s_144d72d00_2;

uint64_t sub_144d72d00(uint64_t a1, uint64_t a2, struct s_144d72d00_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
