#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14201b7e0_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[28];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201b7e0_16) == 152, "");

struct s_14201b7e0_16;

struct s_14201b7e0_16 *sub_14201b7e0(void);

#ifdef __cplusplus
}
#endif
