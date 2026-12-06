#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455cc270_32 s_140001550_32
#define s_1455cc270_33 s_1455cc270_16

struct s_1455cc270_16 {
    uint8_t _pad_0x0[4376];
    uint64_t f0x1118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cc270_16) == 4384, "");

void sub_1455cc270(uint64_t a1);

#ifdef __cplusplus
}
#endif
