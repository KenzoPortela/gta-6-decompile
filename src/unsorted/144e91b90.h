#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144e91db0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e91db0_32) == 16, "");

float sub_144e91b90(void *a1, float a2, float a3, float a4);
int32_t sub_144e91d50(float a1);
int32_t sub_144e91d80(float a1);
void sub_144e91db0(void *a1, int32_t a2, int32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
