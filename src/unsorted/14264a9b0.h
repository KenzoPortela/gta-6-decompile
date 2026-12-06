#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14264a9b0_16 s_1409976f0_32
#define s_14264a9b0_32 s_140001440_32

struct s_14264a9b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264a9b0_0) == 16, "");

struct s_14264a9b0_0;
struct s_1409976f0_32;

struct s_14264a9b0_16 *sub_14264a9b0(struct s_14264a9b0_0 *a1);

#ifdef __cplusplus
}
#endif
