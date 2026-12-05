#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dc5ec0_0 s_1409a1c30_52
#define s_142dc5ec0_32 s_1409a1c30_59
#define s_142dc5ec0_33 s_1409a1c30_72
#define s_142dc5ec0_34 s_140014c60_34

struct s_142dc5ec0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc5ec0_1) == 40, "");
struct s_142dc5ec0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc5ec0_35) == 24, "");

struct s_1409a1c30_52;
struct s_142dc5ec0_1;

void sub_142dc5ec0(struct s_142dc5ec0_0 *a1, struct s_142dc5ec0_1 *a2);

#ifdef __cplusplus
}
#endif
