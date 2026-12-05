#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144595d00_32 s_1407d4d30_32
#define s_144595d00_33 s_14000c2f0_34

struct s_144595d00_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144595d00_0) == 1056, "");

struct s_144595d00_0;

void sub_144595d00(struct s_144595d00_0 *a1);

#ifdef __cplusplus
}
#endif
