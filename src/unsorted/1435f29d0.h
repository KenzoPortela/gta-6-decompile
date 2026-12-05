#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435f29d0_0 s_14038bf80_33

struct s_1435f29d0_1 {
    uint8_t _pad_0x0[407732];
    uint32_t f0x638b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f29d0_1) == 407736, "");

struct s_14038bf80_33;
struct s_1435f29d0_1;

int8_t sub_1435f29d0(struct s_1435f29d0_0 *a1, struct s_1435f29d0_1 *a2);

#ifdef __cplusplus
}
#endif
