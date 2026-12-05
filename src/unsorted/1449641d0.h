#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449641d0_0 s_1401cc4a0_32
#define s_1449641d0_1 s_1400065c0_32

struct s_144964240_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964240_32) == 20, "");
struct s_144964240_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964240_33) == 24, "");

struct s_1401cc4a0_32;
struct s_1400065c0_32;

void sub_1449641d0(struct s_1449641d0_0 *a1, struct s_1449641d0_1 *a2, uint32_t a3, void *a4);
void sub_144964240(void *a1);

#ifdef __cplusplus
}
#endif
