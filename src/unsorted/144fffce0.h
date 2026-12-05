#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fffce0_33 s_14256fe80_0
#define s_144ffff70_0 s_14256fe80_0
#define s_144ffff90_0 s_14256fe80_0
#define s_144ffffb0_0 s_14256fe80_0
#define s_144fffce0_34 s_1400152e0_32
#define s_144ffffb0_34 s_1400152e0_32

struct s_144fffce0_0 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[88];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[58];
    uint16_t f0x192_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fffce0_0) == 404, "");
struct s_144fffce0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fffce0_32) == 136, "");
struct s_144ffffb0_32 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffffb0_32) == 248, "");
struct s_144ffffb0_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffffb0_33) == 136, "");

struct s_144fffce0_0;
struct s_14256fe80_0;
struct s_14256fe80_0;
struct s_14256fe80_0;

void sub_144fffce0(struct s_144fffce0_0 *a1, uint16_t a2);
void sub_144ffff70(struct s_144ffff70_0 *a1, uint32_t a2, uint64_t a3);
void sub_144ffff90(struct s_144ffff90_0 *a1, uint32_t a2, uint64_t a3);
void sub_144ffffb0(struct s_144ffffb0_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
