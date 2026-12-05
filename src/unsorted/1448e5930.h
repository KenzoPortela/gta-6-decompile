#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448e5930_32 s_140026830_32
#define s_1448e5930_33 s_1448e46c0_33

struct s_1448e5930_0 {
    uint8_t _pad_0x0[1680];
    uint64_t f0x690_64;
    uint8_t _pad_0x698[16];
    uint64_t f0x6a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e5930_0) == 1712, "");

struct s_1448e5930_0;

void sub_1448e5930(struct s_1448e5930_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
