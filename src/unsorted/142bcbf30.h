#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bcbf30_0 s_140004ce0_1

struct s_142bcbf30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bcbf30_32) == 40, "");

struct s_140004ce0_1;

void sub_142bcbf30(struct s_142bcbf30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
