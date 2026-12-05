#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144930e40_0 s_140034e90_1

struct s_144930e40_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144930e40_1) == 88, "");
struct s_144930e40_32 {
    uint8_t _pad_0x0[3936];
    uint64_t f0xf60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144930e40_32) == 3944, "");

struct s_140034e90_1;
struct s_144930e40_1;

void sub_144930e40(struct s_144930e40_0 *a1, struct s_144930e40_1 *a2);

#ifdef __cplusplus
}
#endif
