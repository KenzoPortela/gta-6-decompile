#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555d110_32 s_140001440_32

struct s_14555d110_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555d110_0) == 16, "");

struct s_14555d110_0;

int32_t sub_14555d110(struct s_14555d110_0 *a1);

#ifdef __cplusplus
}
#endif
