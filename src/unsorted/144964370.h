#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144964370_0 s_14166b310_47

struct s_144964380_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964380_32) == 12, "");
struct s_144964380_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964380_33) == 24, "");

struct s_14166b310_47;

void sub_144964370(struct s_144964370_0 *a1, float a2);
void sub_144964380(void *a1);

#ifdef __cplusplus
}
#endif
