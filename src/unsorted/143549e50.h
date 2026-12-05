#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143549e50_0 {
    uint8_t _pad_0x0[10204];
    uint32_t f0x27dc_32;
    uint8_t _pad_0x27e0[257];
    uint8_t f0x28e1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143549e50_0) == 10466, "");

struct s_143549e50_0;

float sub_143549e50(struct s_143549e50_0 *a1);

#ifdef __cplusplus
}
#endif
