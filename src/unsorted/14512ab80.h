#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14512ab80_32 s_143e232c0_32

struct s_14512ab80_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14512ab80_0) == 16, "");

struct s_14512ab80_0;

void sub_14512ab80(struct s_14512ab80_0 *a1);

#ifdef __cplusplus
}
#endif
