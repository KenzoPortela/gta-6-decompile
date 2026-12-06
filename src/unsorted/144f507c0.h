#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f507c0_33 s_143eeb880_33
#define s_144f50850_32 s_140006000_32

struct s_144f507c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f507c0_0) == 16, "");
struct s_144f507c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f507c0_32) == 16, "");
struct s_144f50850_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f50850_0) == 16, "");

struct s_144f507c0_0;
struct s_144f50850_0;

int8_t sub_144f507c0(struct s_144f507c0_0 *a1);
int8_t sub_144f50850(struct s_144f50850_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
