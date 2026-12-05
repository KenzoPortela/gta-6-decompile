#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432eeb20_32 s_140402b00_34

struct s_1432eeb20_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432eeb20_0) == 24, "");

struct s_1432eeb20_0;

int8_t sub_1432eeb20(struct s_1432eeb20_0 *a1);

#ifdef __cplusplus
}
#endif
