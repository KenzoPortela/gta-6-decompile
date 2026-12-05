#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d45f30_0 {
    uint8_t _pad_0x0[1148];
    uint32_t f0x47c_32;
    uint64_t f0x480_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d45f30_0) == 1160, "");

struct s_143d45f30_0;

int8_t sub_143d45f30(struct s_143d45f30_0 *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
