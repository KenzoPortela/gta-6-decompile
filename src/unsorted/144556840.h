#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144556840_0 s_140057970_32
#define s_144556850_32 s_140001440_32
#define s_144556850_33 s_140007210_32
#define s_144556910_32 s_140001440_34
#define s_144556910_34 s_14006aff0_33

struct s_144556850_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144556850_0) == 16, "");
struct s_144556910_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144556910_0) == 40, "");
struct s_144556910_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[36];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144556910_33) == 136, "");

struct s_140057970_32;
struct s_144556850_0;
struct s_144556910_0;

void sub_144556840(struct s_144556840_0 *a1, uint32_t a2, uint64_t a3);
void sub_144556850(struct s_144556850_0 *a1);
uint64_t sub_144556910(struct s_144556910_0 *a1);

#ifdef __cplusplus
}
#endif
