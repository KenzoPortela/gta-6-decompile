#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14469d240_16 s_140118cb0_49
#define s_14469d240_32 s_140001440_32

struct s_14469d240_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469d240_0) == 16, "");

struct s_14469d240_0;
struct s_140118cb0_49;

struct s_14469d240_16 *sub_14469d240(struct s_14469d240_0 *a1);

#ifdef __cplusplus
}
#endif
