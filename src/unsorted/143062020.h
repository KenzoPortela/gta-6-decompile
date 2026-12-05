#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143062020_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143062020_0) == 25, "");

struct s_143062020_0;

extern uint32_t g_1499f7310;

int8_t sub_143062020(struct s_143062020_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
