#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c2c50_0 {
    uint8_t _pad_0x0[532];
    uint64_t f0x214_64;
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c2c50_0) == 544, "");

struct s_1455c2c50_0;

void sub_1455c2c50(struct s_1455c2c50_0 *a1);

#ifdef __cplusplus
}
#endif
