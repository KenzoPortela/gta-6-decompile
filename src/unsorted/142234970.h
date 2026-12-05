#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142234970_32 s_1400262f0_0

struct s_142234970_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142234970_0) == 40, "");

struct s_142234970_0;

int8_t sub_142234970(struct s_142234970_0 *a1);
void sub_1422349b0(void);

#ifdef __cplusplus
}
#endif
