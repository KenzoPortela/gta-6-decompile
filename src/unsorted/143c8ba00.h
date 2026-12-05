#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c8ba00_0 {
    uint8_t _pad_0x0[69064];
    uint32_t f0x10dc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c8ba00_0) == 69068, "");

struct s_143c8ba00_0;

void sub_143c8ba00(struct s_143c8ba00_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
