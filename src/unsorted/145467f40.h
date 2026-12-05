#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145467f50_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145467f50_1) == 20, "");

struct s_145467f50_1;

int8_t sub_145467f40(int32_t a1, struct s_145467f50_1 *a2, uint128_t a3, void *a4);
int8_t sub_145467f50(int32_t a1, struct s_145467f50_1 *a2, uint128_t a3, void *a4);

#ifdef __cplusplus
}
#endif
