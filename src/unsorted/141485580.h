#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141485580_0 {
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[20];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141485580_0) == 368, "");

struct s_141485580_0;

uint64_t sub_141485580(struct s_141485580_0 *a1);

#ifdef __cplusplus
}
#endif
