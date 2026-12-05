#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fee2f0_2 s_1400016d0_33
#define s_141fee2f0_32 s_1400016d0_33
#define s_142f8ca10_0 s_1401013c0_1

struct s_141fee2f0_33 {
    uint8_t _pad_0x0[3620];
    union { uint32_t f0xe24_32; float f0xe24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fee2f0_33) == 3624, "");

struct s_1400016d0_33;
struct s_1401013c0_1;

int32_t sub_141fee2f0(uint128_t a1, uint128_t a2, struct s_141fee2f0_2 *a3, struct s_142f8ca10_0 *a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
