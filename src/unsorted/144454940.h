#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144454940_1 s_141033270_39
#define s_144454940_32 s_140001550_32
#define s_144454940_33 s_140234900_34
#define s_144454940_35 s_140003a10_33
#define s_144454940_36 s_140003a10_33
#define s_144454940_37 s_14002eb40_45
#define s_144454940_38 s_140076200_36

struct s_144454940_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144454940_34) == 176, "");

struct s_141033270_39;

void sub_144454940(void *a1, struct s_144454940_1 *a2);

#ifdef __cplusplus
}
#endif
