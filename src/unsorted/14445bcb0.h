#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14445bcb0_0 s_140095710_0
#define s_14445bcb0_32 s_140026960_0
#define s_14445bcb0_33 s_140095710_34

struct s_14445bcb0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14445bcb0_1) == 20, "");

struct s_140095710_0;
struct s_14445bcb0_1;

int32_t sub_14445bcb0(struct s_14445bcb0_0 *a1, struct s_14445bcb0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
