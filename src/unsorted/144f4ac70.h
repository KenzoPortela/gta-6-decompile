#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f4ac70_3 s_1400ca9a0_35
#define s_144f4b040_2 s_140005a50_0

struct s_144f4ac70_0 {
    uint8_t _pad_0x0[1492];
    uint8_t f0x5d4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4ac70_0) == 1493, "");

struct s_144f4ac70_0;
struct s_1400ca9a0_35;
struct s_140005a50_0;

uint64_t sub_144f4ac70(struct s_144f4ac70_0 *a1, void *a2, void *a3, struct s_144f4ac70_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
uint128_t sub_144f4b040(void *a1, void *a2, struct s_144f4b040_2 *a3);

#ifdef __cplusplus
}
#endif
