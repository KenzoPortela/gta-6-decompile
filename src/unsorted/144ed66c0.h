#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ed66c0_0 s_1408928b0_32
#define s_144ed66c0_32 s_1400032a0_0
#define s_144ed6870_0 s_1400778c0_32
#define s_144ed6870_1 s_1401cbc20_1

struct s_144ed66c0_1 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed66c0_1) == 232, "");

struct s_1408928b0_32;
struct s_144ed66c0_1;
struct s_1400778c0_32;
struct s_1401cbc20_1;

void sub_144ed66c0(struct s_144ed66c0_0 *a1, struct s_144ed66c0_1 *a2);
void sub_144ed6870(struct s_144ed6870_0 *a1, struct s_144ed6870_1 *a2);

#ifdef __cplusplus
}
#endif
