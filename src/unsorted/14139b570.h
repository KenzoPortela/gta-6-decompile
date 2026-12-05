#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14139b570_0 {
    uint8_t _pad_0x0[992];
    uint32_t f0x3e0_32;
    uint32_t f0x3e4_32;
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139b570_0) == 1008, "");

struct s_14139b570_0;

uint64_t sub_14139b570(struct s_14139b570_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
