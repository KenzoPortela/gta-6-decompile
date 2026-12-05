#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141911cb0_32 s_14006aff0_33
#define s_141912030_0 s_1400ff240_0

struct s_141911cb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141911cb0_0) == 212, "");

struct s_141911cb0_0;
struct s_1400ff240_0;

void sub_141911cb0(struct s_141911cb0_0 *a1);
void sub_141912020(struct s_141912030_0 *a1, void *a2);
void *sub_141912030(struct s_141912030_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
