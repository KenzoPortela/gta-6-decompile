#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f4d340_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[112];
    uint8_t f0xb4_8;
    uint8_t f0xb5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4d340_0) == 182, "");

struct s_144f4d340_0;

void sub_144f4d330(void *a1);
void sub_144f4d340(struct s_144f4d340_0 *a1);

#ifdef __cplusplus
}
#endif
