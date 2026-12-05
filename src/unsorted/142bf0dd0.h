#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bf0dd0_1 s_140001440_32
#define s_142bf0dd0_32 s_140384c90_32
#define s_142bf0dd0_34 s_14213f190_36

struct s_142bf0dd0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf0dd0_0) == 32, "");
struct s_142bf0dd0_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf0dd0_33) == 4592, "");

struct s_142bf0dd0_0;
struct s_140001440_32;

void sub_142bf0dd0(struct s_142bf0dd0_0 *a1, struct s_142bf0dd0_1 *a2);

#ifdef __cplusplus
}
#endif
