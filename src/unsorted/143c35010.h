#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c35010_32 s_140007210_32

struct s_143c35010_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c35010_0) == 48, "");

struct s_143c35010_0;

int8_t sub_143c35010(struct s_143c35010_0 *a1);

#ifdef __cplusplus
}
#endif
