#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14283ac00_0 {
    uint8_t _pad_0x0[412];
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283ac00_0) == 424, "");

struct s_14283ac00_0;

int8_t sub_14283ac00(struct s_14283ac00_0 *a1);

#ifdef __cplusplus
}
#endif
