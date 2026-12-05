#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455be250_32 s_140007210_32

struct s_1455be250_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455be250_1) == 48, "");

struct s_1455be250_1;

uint64_t sub_1455be250(uint64_t a1, struct s_1455be250_1 *a2);

#ifdef __cplusplus
}
#endif
