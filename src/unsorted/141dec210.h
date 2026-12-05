#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dec210_32 s_1414716f0_0

struct s_141dec210_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dec210_33) == 24, "");

extern const uint8_t g_1465b5a30[];
extern const uint8_t g_1465b5a40[];

void sub_141dec210(uint8_t a1);

#ifdef __cplusplus
}
#endif
