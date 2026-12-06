#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425ca2f0_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425ca2f0_16) == 64, "");

struct s_1425ca2f0_16;

struct s_1425ca2f0_16 *sub_1425ca2f0(void);

#ifdef __cplusplus
}
#endif
