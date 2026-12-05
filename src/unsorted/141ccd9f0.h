#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ccd9f0_0 s_1400016d0_33
#define s_141ccd9f0_32 s_1405c28e0_33

struct s_141ccd9f0_33 {
    uint8_t _pad_0x0[69020];
    union { uint32_t f0x10d9c_32; float f0x10d9c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccd9f0_33) == 69024, "");

struct s_1400016d0_33;

int32_t sub_141ccd9f0(struct s_141ccd9f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
