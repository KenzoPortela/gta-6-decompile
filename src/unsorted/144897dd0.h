#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144897dd0_33 s_140066dc0_40

struct s_144897dd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144897dd0_0) == 16, "");
struct s_144897dd0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144897dd0_32) == 40, "");

struct s_144897dd0_0;

void sub_144897dd0(struct s_144897dd0_0 *a1, uint64_t a2, void *a3);
void sub_144898130(void *a1, struct s_144897dd0_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
