#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14192b070_1 s_1400016d0_33
#define s_14192b070_0 s_140d67820_0

struct s_14192b070_32 {
    uint8_t _pad_0x0[5648];
    uint64_t f0x1610_64;
    uint8_t _pad_0x1618[5544];
    uint64_t f0x2bc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192b070_32) == 11208, "");

struct s_140d67820_0;
struct s_1400016d0_33;

uint64_t sub_14192b070(struct s_14192b070_0 *a1, struct s_14192b070_1 *a2);

#ifdef __cplusplus
}
#endif
