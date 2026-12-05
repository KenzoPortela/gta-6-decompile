#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c73580_32 s_140001440_34

struct s_143c73580_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c73580_0) == 16, "");
#define s_143c73580_33 class_146628a10

struct s_143c73580_0;

void sub_143c73580(struct s_143c73580_0 *a1);

#ifdef __cplusplus
}
#endif
