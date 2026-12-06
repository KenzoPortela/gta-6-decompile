#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14493ad80_16 s_14057d3a0_41

struct s_14493ad80_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14493ad80_1) == 88, "");

struct s_14493ad80_1;
struct s_14057d3a0_41;

struct s_14493ad80_16 *sub_14493ad80(void *a1, struct s_14493ad80_1 *a2);

#ifdef __cplusplus
}
#endif
