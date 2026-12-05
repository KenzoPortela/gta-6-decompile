#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450bcc40_1 s_140001440_32

struct s_14206a9b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206a9b0_0) == 24, "");

struct s_14206a9b0_0;
struct s_140001440_32;

void sub_14206a9b0(struct s_14206a9b0_0 *a1, struct s_1450bcc40_1 *a2);

#ifdef __cplusplus
}
#endif
