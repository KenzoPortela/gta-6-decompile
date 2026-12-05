#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454639c0_33 s_140001440_34
#define s_1454639c0_34 s_14005d3e0_43

struct s_1454639c0_32 {
    uint8_t _pad_0x0[5132];
    uint32_t f0x140c_32;
    uint8_t _pad_0x1410[740];
    uint8_t f0x16f4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454639c0_32) == 5877, "");

void sub_1454639c0(void);

#ifdef __cplusplus
}
#endif
