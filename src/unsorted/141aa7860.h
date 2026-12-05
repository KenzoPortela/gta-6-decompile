#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aa7860_32 s_14036a2e0_0

struct s_141aa7860_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa7860_0) == 112, "");

struct s_141aa7860_0;

int8_t sub_141aa7860(struct s_141aa7860_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
