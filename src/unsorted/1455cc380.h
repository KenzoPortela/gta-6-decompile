#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455cc380_16 s_144211360_32
#define s_1455cc380_32 s_140001550_32

struct s_1455cc380_33 {
    uint8_t _pad_0x0[4472];
    uint64_t f0x1178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cc380_33) == 4480, "");

void sub_1455cc380(void *a1);

#ifdef __cplusplus
}
#endif
