#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14213e420_0 {
    uint8_t _pad_0x0[625];
    uint8_t f0x271_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14213e420_0) == 626, "");

struct s_140264220_1;
struct s_14213e420_0;

int32_t sub_14213e420(struct s_14213e420_0 *a1, struct s_140264220_1 *a2);

#ifdef __cplusplus
}
#endif
