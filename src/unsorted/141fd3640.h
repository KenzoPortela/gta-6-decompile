#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd3640_0 s_1402112f0_0
#define s_141fd3640_33 s_140430870_37

struct s_141fd3640_32 {
    uint8_t _pad_0x0[4120];
    uint64_t f0x1018_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd3640_32) == 4128, "");

struct s_1402112f0_0;

void sub_141fd3640(struct s_141fd3640_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
