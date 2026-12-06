#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14588c1e0_0 s_140095400_0
#define s_14588c1e0_34 s_14001de10_33
#define s_14588c270_33 s_1414d87f0_33

struct s_14588c1e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588c1e0_32) == 24, "");
struct s_14588c1e0_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588c1e0_33) == 15160, "");
struct s_14588c270_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588c270_32) == 56, "");

#define s_144efb860_0 class_146696f80
struct class_146696f80;
struct s_140095400_0;

int8_t sub_14588c1e0(struct s_14588c1e0_0 *a1);
int8_t sub_14588c270(struct s_144efb860_0 *a1);

#ifdef __cplusplus
}
#endif
