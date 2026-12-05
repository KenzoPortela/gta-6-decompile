#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418dacf0_39 s_140034e90_1
#define s_1418dacf0_41 s_140034e90_1
#define s_1418dacf0_1 s_1408bbbd0_0
#define s_1418db300_0 s_1408bbbd0_0
#define s_1418dacf0_36 s_1400ca9a0_35
#define s_1418dacf0_37 s_140082520_32
#define s_1418dacf0_38 s_140052c00_37
#define s_1418dacf0_40 s_1400076c0_35
#define s_1418db300_32 s_140001550_32
#define s_1418db300_34 s_1400095a0_32
#define s_1418db300_36 s_140068c00_35
#define s_1418db300_37 s_140bd1720_32
#define s_1418db300_38 s_1401bd830_32
#define s_1418db300_39 s_140003a10_33
#define s_1418db300_40 s_140001440_32
#define s_1418db300_41 s_140003a10_33

struct s_1418dacf0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dacf0_32) == 64, "");
struct s_1418dacf0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dacf0_33) == 160, "");
struct s_1418dacf0_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dacf0_34) == 136, "");
struct s_1418db300_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint32_t f0x2a_32;
    uint16_t f0x2e_16;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418db300_33) == 56, "");
struct s_1418db300_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418db300_35) == 36, "");
#define s_1418dacf0_35 class_1462e6510
#define s_1418db300_1 class_1462e6510

struct class_1463d2340;
struct s_1408bbbd0_0;
struct s_1408bbbd0_0;
#define s_1418db300_1 class_1462e6510
struct class_1462e6510;

void sub_1418db300(struct s_1418db300_0 *a1, struct s_1418db300_1 *a2, float a3, uint128_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
