#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d46430_0 s_140080e00_33
#define s_142d46430_32 s_140002320_36
#define s_142d46430_33 s_14000b5b0_33

struct s_142d46200_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[620];
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d46200_32) == 632, "");
#define s_142d46200_33 class_14636fee0

struct s_140080e00_33;

void sub_142d46200(uint64_t a1, uint32_t a2);
void sub_142d46430(struct s_142d46430_0 *a1);

#ifdef __cplusplus
}
#endif
