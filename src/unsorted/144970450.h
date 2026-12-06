#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144970490_33 s_14001ccd0_0

struct s_144970490_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970490_0) == 16, "");
struct s_144970490_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970490_32) == 12, "");

struct class_146696f80;
struct s_144970490_0;

void sub_144970450(struct class_146696f80 *a1, void *a2, uint32_t a3);
void *sub_144970490(struct s_144970490_0 *a1);

#ifdef __cplusplus
}
#endif
