#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14572dd40_16 s_14002d130_34
#define s_14572dd40_32 s_14002d130_34

struct s_14572dd40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[314];
    uint8_t f0x14a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572dd40_0) == 331, "");

struct s_14572dd40_0;
struct s_14002d130_34;

struct s_14572dd40_16 *sub_14572dd40(struct s_14572dd40_0 *a1);

#ifdef __cplusplus
}
#endif
