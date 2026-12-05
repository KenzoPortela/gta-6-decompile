#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142559d80_32 s_14014da20_52

struct s_142559d80_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142559d80_0) == 24, "");

struct s_142559d80_0;

float sub_142559d80(struct s_142559d80_0 *a1);

#ifdef __cplusplus
}
#endif
