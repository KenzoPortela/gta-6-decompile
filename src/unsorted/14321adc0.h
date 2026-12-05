#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14321adc0_32 s_14001b020_1
#define s_14321adc0_33 s_140040120_33

struct s_14321adc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321adc0_0) == 16, "");

struct s_14321adc0_0;

int32_t sub_14321adc0(struct s_14321adc0_0 *a1);

#ifdef __cplusplus
}
#endif
