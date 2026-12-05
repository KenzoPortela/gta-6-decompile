#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456c78e0_0 s_1405241e0_2

struct s_1456c78e0_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c78e0_32) == 216, "");

#define s_144e91330_0 class_1463e5de0
struct class_1463e5de0;
struct s_1405241e0_2;

int32_t sub_1456c78e0(struct s_1456c78e0_0 *a1, struct s_144e91330_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
