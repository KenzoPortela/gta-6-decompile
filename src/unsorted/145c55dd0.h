#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c55dd0_32 s_141647dc0_0
#define s_145c55dd0_1 s_1448f44d0_0
#define s_145c55dd0_33 s_140032130_34

struct s_145c55dd0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[560];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c55dd0_0) == 576, "");

struct s_145c55dd0_0;
struct s_1448f44d0_0;

void sub_145c55dd0(struct s_145c55dd0_0 *a1, struct s_145c55dd0_1 *a2);

#ifdef __cplusplus
}
#endif
