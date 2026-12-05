#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144964cf0_0 s_14005bce0_47

struct s_144964d20_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964d20_32) == 12, "");
struct s_144964d20_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964d20_33) == 24, "");

struct s_14005bce0_47;

void sub_144964cf0(struct s_144964cf0_0 *a1, uint64_t a2);
void sub_144964d20(void *a1);

#ifdef __cplusplus
}
#endif
