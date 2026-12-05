#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bdbd20_0 s_1415f42b0_0
#define s_142bdbd20_33 s_1400076c0_35
#define s_14547ce00_0 s_1400095e0_35

struct s_142bdbd20_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bdbd20_32) == 136, "");

struct s_1415f42b0_0;
struct s_1400095e0_35;

void sub_142bdbd20(struct s_142bdbd20_0 *a1, struct s_14547ce00_0 *a2);

#ifdef __cplusplus
}
#endif
