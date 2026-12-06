#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449614e0_1 s_14001ccd0_0
#define s_144961500_33 s_1400065c0_32

struct s_144961500_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961500_0) == 16, "");
struct s_144961500_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961500_32) == 32, "");

struct s_14001ccd0_0;
struct s_144961500_0;

int32_t sub_1449614e0(void *a1, struct s_1449614e0_1 *a2, uint32_t a3, void *a4);
int8_t sub_144961500(struct s_144961500_0 *a1);

#ifdef __cplusplus
}
#endif
