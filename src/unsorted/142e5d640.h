#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e5d690_0 {
    uint8_t _pad_0x0[63];
    uint32_t f0x3f_32;
    uint8_t f0x43_8;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e5d690_0) == 72, "");

struct s_142e5d590_0;
struct s_142e5d690_0;

struct s_142e5d690_0 *sub_142e5d640(void);
void sub_142e5d670(uint64_t a1, struct s_142e5d690_0 *a2);
void sub_142e5d680(uint64_t a1, struct s_142e5d590_0 *a2);
struct s_142e5d690_0 *sub_142e5d690(struct s_142e5d690_0 *a1);

#ifdef __cplusplus
}
#endif
