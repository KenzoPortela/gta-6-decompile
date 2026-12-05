#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430a5660_0 {
    uint8_t _pad_0x0[692];
    uint32_t f0x2b4_32;
    uint64_t f0x2b8_64;
    uint8_t _pad_0x2c0[36];
    uint32_t f0x2e4_32;
    uint64_t f0x2e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a5660_0) == 752, "");

struct s_1430a5660_0;

void sub_1430a5660(struct s_1430a5660_0 *a1);

#ifdef __cplusplus
}
#endif
