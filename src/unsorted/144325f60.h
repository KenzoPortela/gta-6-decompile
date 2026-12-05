#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144325f60_1 s_14002dec0_36
#define s_144325f60_32 s_140001440_32
#define s_144325f60_37 s_1400ebcb0_0
#define s_144325f60_38 s_144325f60_35

struct s_144325f60_33 {
    uint8_t _pad_0x0[884];
    uint8_t f0x374_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144325f60_33) == 885, "");
struct s_144325f60_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144325f60_34) == 32, "");
struct s_144325f60_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144325f60_35) == 40, "");
struct s_144325f60_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144325f60_36) == 48, "");

struct s_14002dec0_36;

int32_t class_1465d2f00__vf4(uint64_t a1, struct s_144325f60_1 *a2);

#ifdef __cplusplus
}
#endif
