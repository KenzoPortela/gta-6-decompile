#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14459ccd0_32 s_140ebbce0_1
#define s_14459ccd0_33 s_140007b80_0
#define s_14459ccd0_34 s_140becc00_33
#define s_14459ccd0_35 s_14025ea20_1
#define s_14459cfa0_32 s_140007b80_0
#define s_14459cfa0_33 s_140007b80_0

struct s_14459ccd0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14459ccd0_2) == 16, "");

struct s_14459ccd0_2;

uint64_t sub_14459ccd0(void *a1, void *a2, struct s_14459ccd0_2 *a3);
void sub_14459cfa0(void *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
