#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455a9930_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[11];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a9930_0) == 48, "");

struct s_1455a9930_0;

int32_t sub_1455a9930(struct s_1455a9930_0 *a1);

#ifdef __cplusplus
}
#endif
