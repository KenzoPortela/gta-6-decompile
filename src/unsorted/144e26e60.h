#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e26e60_32 s_140001550_32
#define s_144e26e60_33 s_1400095a0_32
#define s_144e26e60_35 s_140003ab0_36
#define s_144e26e60_36 s_140003a10_33
#define s_144e26e60_37 s_14002dab0_33
#define s_144e26e60_38 s_140003a10_33
#define s_144e26e60_39 s_140003a10_33
#define s_144e26e60_40 s_140003a10_33
#define s_144e26e60_41 s_14002cc50_32
#define s_144e26e60_42 s_140003a10_33
#define s_144e26e60_43 s_140003a10_33
#define s_144e26e60_44 s_140096f50_165
#define s_144e26e60_45 s_140003a10_33
#define s_144e26e60_46 s_140038110_0
#define s_144e26e60_47 s_140003a10_33
#define s_144e26e60_48 s_140003a10_33
#define s_144e26e60_49 s_140003a10_33
#define s_144e26e60_50 s_1400095e0_35
#define s_144e26e60_51 s_140003a10_33
#define s_144e26e60_52 s_140003a10_33
#define s_144e25680_0 s_1400016d0_33

struct s_144e26e60_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e26e60_34) == 64, "");

struct s_1400016d0_33;

uint128_t sub_144e26e60(struct s_144e25680_0 *a1, int32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
