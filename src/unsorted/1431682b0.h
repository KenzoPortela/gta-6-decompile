#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431682b0_32 s_140005030_32
#define s_1431682b0_33 s_1400fb700_33
#define s_1431682b0_34 s_1400fb700_33

struct s_1431682b0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431682b0_0) == 16, "");

struct s_1431682b0_0;

uint64_t sub_1431682b0(struct s_1431682b0_0 *a1);

#ifdef __cplusplus
}
#endif
