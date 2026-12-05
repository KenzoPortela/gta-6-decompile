#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ff0430_32 s_140001440_34
#define s_143ff0430_33 s_1400065c0_32
#define s_143ff0430_34 s_14001b020_1
#define s_143ff0430_35 s_1400065c0_32

struct s_143ff0430_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ff0430_0) == 40, "");

struct s_143ff0430_0;

int8_t sub_143ff0430(struct s_143ff0430_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
