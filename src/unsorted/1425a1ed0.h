#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425a1ed0_0 s_1404fa150_0

struct s_1425a1ed0_33 {
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64;
    uint8_t _pad_0x340[755];
    uint8_t f0x633_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425a1ed0_33) == 1588, "");
#define s_1425a1ed0_32 class_1465f9120

struct s_1404fa150_0;

void sub_1425a1ed0(struct s_1425a1ed0_0 *a1, uint32_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
