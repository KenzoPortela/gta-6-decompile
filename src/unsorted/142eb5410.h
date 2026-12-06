#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142eb5410_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142eb5410_16) == 41, "");

struct s_142eb5410_16;

struct s_142eb5410_16 *sub_142eb5410(void);

#ifdef __cplusplus
}
#endif
