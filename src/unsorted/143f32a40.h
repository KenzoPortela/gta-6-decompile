#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143f32a40_32 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f32a40_32) == 1056, "");

int8_t sub_143f32a40(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
