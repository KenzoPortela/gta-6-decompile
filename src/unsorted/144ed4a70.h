#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ed4a70_32 s_1408787c0_32
#define s_144ed4b00_32 s_1408787c0_32
#define s_144ed4b40_32 s_140473000_2

struct s_144ed4b40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed4b40_0) == 16, "");

struct s_144ed4b40_0;

void sub_144ed4a70(void *a1);
int32_t sub_144ed4b00(uint64_t a1, uint64_t a2);
void sub_144ed4b40(struct s_144ed4b40_0 *a1);

#ifdef __cplusplus
}
#endif
