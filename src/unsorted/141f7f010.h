#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7f010_0 s_140948260_0
#define s_141f7f010_1 s_140050480_35

struct s_141f7f010_32 {
    uint8_t _pad_0x0[104928];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7f010_32) == 104936, "");

struct s_140948260_0;
struct s_140050480_35;

void sub_141f7f010(struct s_141f7f010_0 *a1, struct s_141f7f010_1 *a2);

#ifdef __cplusplus
}
#endif
