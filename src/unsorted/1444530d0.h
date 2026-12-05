#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1444530d0_0 {
    uint8_t _pad_0x0[134684];
    uint32_t f0x20e1c_32;
    uint64_t f0x20e20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444530d0_0) == 134696, "");

struct s_1444530d0_0;

int32_t sub_1444530d0(struct s_1444530d0_0 *a1);

#ifdef __cplusplus
}
#endif
