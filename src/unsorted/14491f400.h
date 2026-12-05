#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14491f400_0 s_14002d460_32
#define s_14491f400_32 s_1404184a0_51

struct s_14491f400_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14491f400_1) == 88, "");

struct s_14002d460_32;
struct s_14491f400_1;

void sub_14491f400(struct s_14491f400_0 *a1, struct s_14491f400_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
