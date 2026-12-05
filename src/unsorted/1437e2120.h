#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e2120_32 s_141ec1040_0

struct s_1437e2120_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[272];
    uint8_t f0x140_8;
    uint8_t f0x141_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e2120_0) == 322, "");

struct s_1437e2120_0;

void sub_1437e2120(struct s_1437e2120_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
