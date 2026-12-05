#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14524e470_0 s_14002eb40_35
#define s_14524e470_39 s_14002eb40_35
#define s_14524e470_40 s_1401e5b10_38
#define s_14524e470_43 s_144436d60_38
#define s_14524e470_32 s_140001550_32
#define s_14524e470_33 s_1400095a0_32
#define s_14524e470_36 s_140066dc0_40
#define s_14524e470_38 s_14002dab0_33
#define s_14524e470_41 s_140003a10_33
#define s_14524e470_42 s_140003a10_33
#define s_14524e470_44 s_144e26140_51
#define s_14524e470_45 s_140003a10_33

struct s_14524e470_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524e470_34) == 16, "");
struct s_14524e470_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524e470_35) == 40, "");
#define s_14524e470_37 class_14651ccc0

struct s_14002eb40_35;

void sub_14524e470(struct s_14524e470_0 *a1, uint64_t a2, uint8_t a3);
uint128_t sub_14524f4f0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
