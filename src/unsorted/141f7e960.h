#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7e960_32 s_1401e84d0_32
#define s_141f7e960_33 s_1402772f0_35
#define s_141f7e960_35 s_1414a3c10_33
#define s_1417b1710_2 s_140005a50_0

struct s_141f7e960_34 {
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7e960_34) == 1168, "");

struct s_140005a50_0;

void sub_141f7e960(struct s_1417b1710_2 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
