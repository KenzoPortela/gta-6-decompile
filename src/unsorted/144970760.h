#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144970760_32 s_140014250_35
#define s_144970790_35 s_14001de10_33

struct s_144970790_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970790_0) == 16, "");
struct s_144970790_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970790_32) == 12, "");
struct s_144970790_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970790_33) == 24, "");
struct s_144970790_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970790_34) == 15160, "");

struct s_144970790_0;
#define s_144efb860_0 class_146696f80
struct class_146696f80;

int8_t sub_144970760(struct s_144efb860_0 *a1, int32_t a2);
int8_t sub_144970790(struct s_144970790_0 *a1);

#ifdef __cplusplus
}
#endif
