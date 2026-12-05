#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143bb9280_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb9280_0) == 40, "");

struct s_143bb9280_0;

int8_t sub_143bb9280(struct s_143bb9280_0 *a1);

#ifdef __cplusplus
}
#endif
