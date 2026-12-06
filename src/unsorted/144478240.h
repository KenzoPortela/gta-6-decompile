#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144478240_32 s_140001550_32
#define s_144478240_33 s_140003a10_33
#define s_144478240_35 s_140213100_33
#define s_144478240_36 s_140003a10_33
#define s_144478240_37 s_140003a10_33
#define s_144478240_38 s_140003a10_33
#define s_144478240_39 s_140003a10_33
#define s_141cbf5e0_1 s_141817dd0_2

struct s_144478240_16 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144478240_16) == 4544, "");
struct s_144478240_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4520];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144478240_34) == 4544, "");

struct s_141817dd0_2;

void sub_144478240(uint32_t a1, struct s_141cbf5e0_1 *a2);

#ifdef __cplusplus
}
#endif
