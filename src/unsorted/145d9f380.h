#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145d9f380_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[11];
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d9f380_0) == 116, "");

struct s_145d9f380_0;

struct s_145d9f380_0 *sub_145d9f380(struct s_145d9f380_0 *a1);

#ifdef __cplusplus
}
#endif
