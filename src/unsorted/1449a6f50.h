#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1449a6f50_0 {
    uint8_t _pad_0x0[704];
    uint8_t f0x2c0_8;
    uint8_t _pad_0x2c1[339];
    union { uint32_t f0x414_32; float f0x414_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449a6f50_0) == 1048, "");

struct s_1449a6f50_0;

float sub_1449a6f50(struct s_1449a6f50_0 *a1);

#ifdef __cplusplus
}
#endif
