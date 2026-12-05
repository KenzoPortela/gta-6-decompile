#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432eeb00_32 s_140003340_34

struct s_1432eeb00_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432eeb00_0) == 24, "");

struct s_1432eeb00_0;

float sub_1432eeb00(struct s_1432eeb00_0 *a1);

#ifdef __cplusplus
}
#endif
