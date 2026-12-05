#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450bc1b0_1 s_1400016d0_33

struct s_14246cc70_0 {
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14246cc70_0) == 112, "");

struct s_14246cc70_0;
struct s_1400016d0_33;

void sub_14246cc70(struct s_14246cc70_0 *a1, struct s_1450bc1b0_1 *a2);

#ifdef __cplusplus
}
#endif
