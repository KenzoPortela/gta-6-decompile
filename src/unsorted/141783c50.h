#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141783c50_0 {
    uint8_t _pad_0x0[332];
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[72];
    uint8_t f0x19c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141783c50_0) == 413, "");

struct s_141783c50_0;

void sub_141783c50(struct s_141783c50_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
