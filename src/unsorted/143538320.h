#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143538320_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[52];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143538320_0) == 165, "");

struct s_143538320_0;

int8_t sub_143538320(struct s_143538320_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
