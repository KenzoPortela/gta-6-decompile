#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142103b10_32 {
    uint8_t _pad_0x0[172];
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[24];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142103b10_32) == 208, "");

int32_t class_14664d9b0__vf4(void);

#ifdef __cplusplus
}
#endif
