#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141df5100_32 s_1411ca900_32

struct s_141df5100_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df5100_0) == 12, "");

struct s_141df5100_0;

void sub_141df5100(struct s_141df5100_0 *a1, uint32_t a2, uint32_t a3);
void sub_141df5230(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
