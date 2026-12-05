#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cd2360_33 s_140095710_0
#define s_141cd2360_1 s_140103c40_33
#define s_141cd2360_32 s_14031b360_32
#define s_141cd2360_35 s_14002cd70_41
#define s_141cd2360_36 s_140003340_34
#define s_141cd2360_37 s_1400095a0_32

struct s_141cd2360_2 {
    uint8_t _pad_0x0[154];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd2360_2) == 168, "");
struct s_141cd2360_34 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd2360_34) == 144, "");

struct s_140103c40_33;
struct s_141cd2360_2;

int8_t sub_141cd2360(void *a1, struct s_141cd2360_1 *a2, struct s_141cd2360_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
