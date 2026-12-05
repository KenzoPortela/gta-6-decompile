#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14519fd90_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14519fd90_0) == 56, "");

struct s_14519fd90_0;

int32_t sub_14519fd90(struct s_14519fd90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
