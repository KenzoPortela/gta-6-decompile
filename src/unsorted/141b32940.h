#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b32940_0 s_1400016d0_33
#define s_141b32940_1 s_1400095e0_35
#define s_141b32940_33 s_1403ea020_36
#define s_141b32940_34 s_140014c20_0
#define s_141b32940_35 s_1400095e0_35
#define s_141b32940_36 s_140001440_32
#define s_141b32940_37 s_14042c020_36

struct s_141b32940_32 {
    uint8_t _pad_0x0[4928];
    uint64_t f0x1340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b32940_32) == 4936, "");
struct s_141b32940_38 {
    uint8_t _pad_0x0[908];
    uint32_t f0x38c_32;
    uint8_t _pad_0x390[71];
    uint8_t f0x3d7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b32940_38) == 984, "");

struct s_1400016d0_33;
struct s_1400095e0_35;

extern uint8_t g_1476cfb52;
extern uint8_t g_1476cfb56;
extern uint32_t g_1476cfcd0;
extern v128_t g_1476cfce0;
extern uint32_t g_1476cff60;
extern uint8_t g_1476cff70[];
extern uint8_t g_1476cff80;

void sub_141b32940(struct s_141b32940_0 *a1, struct s_141b32940_1 *a2);

#ifdef __cplusplus
}
#endif
