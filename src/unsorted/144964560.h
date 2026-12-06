#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144964560_0 s_143371510_38

struct s_144964570_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964570_16) == 24, "");
struct s_144964570_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964570_32) == 12, "");

struct s_143371510_38;
struct s_144964570_16;

void sub_144964560(struct s_144964560_0 *a1, float a2);
struct s_144964570_16 *sub_144964570(void *a1);

#ifdef __cplusplus
}
#endif
