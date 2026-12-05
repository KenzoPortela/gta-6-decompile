#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ccf30_32 s_140001440_34
#define s_1420ccf30_33 s_1400262f0_0

struct s_1420ccf30_34 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[3];
    uint8_t f0x57_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ccf30_34) == 88, "");

void sub_1420ccf30(void *a1);

#ifdef __cplusplus
}
#endif
