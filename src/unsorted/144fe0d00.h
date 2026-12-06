#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fe0d00_33 s_1400065c0_32

struct s_144fe0d00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fe0d00_0) == 16, "");
struct s_144fe0d00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fe0d00_32) == 24, "");

struct s_144fe0d00_0;

int8_t sub_144fe0d00(struct s_144fe0d00_0 *a1);
int32_t sub_144fe0da0(void *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
