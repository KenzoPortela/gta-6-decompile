#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14330f720_32 s_140001440_32
#define s_14330f720_34 s_14006d0b0_0

struct s_14330f720_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330f720_33) == 4232, "");

uint64_t sub_14330f720(void);

#ifdef __cplusplus
}
#endif
