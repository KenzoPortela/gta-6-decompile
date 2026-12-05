#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144913ae0_33 s_140003340_34
#define s_1402a36e0_0 s_140015390_0

struct s_144913ae0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144913ae0_1) == 88, "");
struct s_144913ae0_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144913ae0_32) == 216, "");

struct s_140015390_0;
struct s_144913ae0_1;

void sub_144913ae0(struct s_1402a36e0_0 *a1, struct s_144913ae0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
