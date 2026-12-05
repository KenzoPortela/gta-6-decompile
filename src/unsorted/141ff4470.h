#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff4470_34 s_14002cd70_0
#define s_141ff4470_32 s_140001440_32

struct s_141ff4470_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1208];
    uint32_t f0x4d0_32;
    uint32_t f0x4d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff4470_0) == 1240, "");
#define s_141ff4470_33 class_14653e240

struct s_141ff4470_0;

void sub_141ff4470(struct s_141ff4470_0 *a1);

#ifdef __cplusplus
}
#endif
