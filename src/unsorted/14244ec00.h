#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14244ec00_32 s_140001440_34

struct s_14244ec00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244ec00_0) == 32, "");

struct s_14244ec00_0;

void sub_14244ec00(struct s_14244ec00_0 *a1);

#ifdef __cplusplus
}
#endif
