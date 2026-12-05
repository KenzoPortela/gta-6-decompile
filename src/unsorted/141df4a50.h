#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141df4a50_0 s_1400016d0_33

struct s_141df4a50_1 {
    uint8_t _pad_0x0[3792];
    uint64_t f0xed0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df4a50_1) == 3800, "");

struct s_1400016d0_33;
struct s_141df4a50_1;

int8_t sub_141df4a50(struct s_141df4a50_0 *a1, struct s_141df4a50_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
