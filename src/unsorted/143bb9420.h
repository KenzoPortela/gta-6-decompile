#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb9420_32 s_14000b5b0_33
#define s_143bb9420_33 s_14000b5b0_33
#define s_143bb9420_34 s_14000b5b0_33

struct s_143bb9420_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb9420_0) == 48, "");

struct s_143bb9420_0;

int32_t sub_143bb9420(struct s_143bb9420_0 *a1);

#ifdef __cplusplus
}
#endif
