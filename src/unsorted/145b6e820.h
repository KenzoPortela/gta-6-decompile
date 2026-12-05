#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b6e940_0 s_141fcf220_0
#define s_145b6e940_32 s_141fcf220_32

struct s_145b6e9a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b6e9a0_32) == 24, "");

struct s_141fcf220_0;

void sub_145b6e820(void);
void sub_145b6e940(struct s_145b6e940_0 *a1);
int8_t sub_145b6e9a0(void);
int32_t sub_145b6ea30(void);

#ifdef __cplusplus
}
#endif
