#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14478b070_0 s_14002d460_32

struct s_14478b070_1 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478b070_1) == 120, "");

struct s_14002d460_32;
struct s_14478b070_1;

void sub_14478b070(struct s_14478b070_0 *a1, struct s_14478b070_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
