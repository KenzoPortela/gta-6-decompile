#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc6a50_0 s_140004430_0
#define s_144fc6a50_33 s_140090e10_37
#define s_144fc6a50_34 s_140118cb0_49

struct s_144fc6a50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc6a50_32) == 16, "");

struct s_140004430_0;

void sub_144fc6a50(struct s_144fc6a50_0 *a1, uint32_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
