#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14559a940_0 s_14002cd70_0
#define s_14559a940_34 s_14002eb40_47
#define s_14559a940_37 s_14002eb40_47
#define s_14559a940_32 s_140001550_32
#define s_14559a940_33 s_14002dab0_33
#define s_14559a940_38 s_140003a10_33
#define s_14559a940_39 s_1400095e0_35
#define s_14559a940_40 s_140003a10_33
#define s_14559a940_41 s_140038110_0
#define s_14559a940_42 s_140003a10_33
#define s_14559a940_43 s_140003a10_33
#define s_14559a940_44 s_1400b0050_34
#define s_14559a940_45 s_140003a10_33
#define s_14559a940_46 s_144e26140_51
#define s_14559a940_47 s_140096f50_160
#define s_14559a940_48 s_140003a10_33

struct s_14559a940_35 {
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14559a940_35) == 64, "");
struct s_14559a940_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14559a940_36) == 168, "");

struct s_14002cd70_0;

void sub_14559a940(struct s_14559a940_0 *a1);

#ifdef __cplusplus
}
#endif
