#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142142110_35 s_14002cd70_0
#define s_142142110_38 s_14002cd70_0
#define s_142142110_32 s_140001550_32
#define s_142142110_33 s_140003a10_33
#define s_142142110_34 s_140557080_33
#define s_142142110_37 s_140003a10_33
#define s_1402357a0_0 s_14002cd70_0
#define s_144fbbfa0_0 s_140003c30_33

struct s_142142110_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142142110_36) == 168, "");
struct s_142142110_39 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142142110_39) == 168, "");

struct s_14002cd70_0;
struct s_140003c30_33;

void sub_142142110(struct s_1402357a0_0 *a1, struct s_1402357a0_0 *a2, struct s_144fbbfa0_0 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
