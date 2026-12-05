#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f38b20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f38b20_0) == 16, "");
struct s_144f38b20_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f38b20_32) == 20, "");

struct s_144f38b20_0;

void sub_144f38a80(uint8_t a1);
void sub_144f38b20(struct s_144f38b20_0 *a1);

#ifdef __cplusplus
}
#endif
