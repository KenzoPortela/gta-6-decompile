#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145211b40_33 s_1402b2330_0

struct s_145211b40_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[95];
    uint8_t f0x97_8;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145211b40_32) == 168, "");

void sub_145211b40(void);

#ifdef __cplusplus
}
#endif
