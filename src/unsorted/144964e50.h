#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144964e50_0 s_140121f20_32

struct s_144964e80_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964e80_32) == 12, "");
struct s_144964e80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964e80_33) == 24, "");

struct s_140121f20_32;

void sub_144964e50(struct s_144964e50_0 *a1, uint64_t a2);
void sub_144964e80(void *a1);

#ifdef __cplusplus
}
#endif
