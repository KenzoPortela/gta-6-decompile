#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424ffa90_33 s_140166af0_37
#define s_1424ffa90_35 s_14001a900_38
#define s_1424ffa90_36 s_1402d1a50_50
#define s_1424ffa90_37 s_14001a900_38
#define s_1424ffa90_38 s_140003340_34
#define s_144e25b10_0 s_14002cd70_0

struct s_1424ffa90_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424ffa90_32) == 56, "");
struct s_1424ffa90_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424ffa90_34) == 56, "");

struct s_14002cd70_0;

void sub_1424ffa90(struct s_144e25b10_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
