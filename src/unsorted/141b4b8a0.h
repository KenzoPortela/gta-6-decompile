#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b4b8a0_32 s_140001440_34

struct s_141b4b8a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4b8a0_0) == 24, "");
#define s_141b4b8a0_33 class_14662bde0
#define s_141b4b9d0_0 class_14662bde0

struct s_141b4b8a0_0;
#define s_141b4b9d0_0 class_14662bde0
struct class_14662bde0;

__regs_t sub_141b4b8a0(struct s_141b4b8a0_0 *a1);
void sub_141b4b9d0(struct s_141b4b9d0_0 *a1);

#ifdef __cplusplus
}
#endif
