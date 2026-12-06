#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a4c260_32 s_140001440_32
#define s_140d152e0_0 s_140007210_32

struct s_144a4c260_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4c260_0) == 16, "");

struct s_140007210_32;
struct s_144a4c260_0;

struct s_140d152e0_0 *sub_144a4c260(struct s_144a4c260_0 *a1);

#ifdef __cplusplus
}
#endif
