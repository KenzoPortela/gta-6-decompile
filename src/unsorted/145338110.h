#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145338110_32 s_140001550_32
#define s_145338110_34 s_1404e94b0_34

struct s_145338110_33 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
    uint8_t _pad_0x10b8[896];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145338110_33) == 5185, "");

void *sub_145338110(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
