#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14447f570_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[11680];
    uint64_t f0x2e40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447f570_32) == 11848, "");

int8_t sub_14447f570(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
