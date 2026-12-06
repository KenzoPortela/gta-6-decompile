#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c54980_0 s_1412da940_0
#define s_141c54980_16 s_140cbfbf0_16
#define s_141c54980_33 s_140cbfbf0_16

struct s_141c54980_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c54980_32) == 16, "");

struct s_1412da940_0;

void sub_141c54980(struct s_141c54980_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
