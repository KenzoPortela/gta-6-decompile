#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144971040_32 s_140014250_35
#define s_144971080_35 s_14001de10_33

struct s_144971080_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144971080_0) == 16, "");
struct s_144971080_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144971080_32) == 12, "");
struct s_144971080_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144971080_33) == 24, "");
struct s_144971080_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144971080_34) == 15160, "");

struct s_144971080_0;
#define s_144efb860_0 class_146696f80
struct class_146696f80;

void sub_144971040(struct s_144efb860_0 *a1, void *a2, int32_t a3);
void *sub_144971080(struct s_144971080_0 *a1);

#ifdef __cplusplus
}
#endif
