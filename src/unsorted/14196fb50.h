#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14196fb50_32 s_1400682f0_33
#define s_14196fb50_33 s_1400682f0_33
#define s_14196fbf0_0 s_140067d10_33

struct s_14196fb50_0 {
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[54];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196fb50_0) == 106, "");

struct s_14196fb50_0;
struct s_140067d10_33;

void sub_14196fb50(struct s_14196fb50_0 *a1);
void sub_14196fbf0(struct s_14196fbf0_0 *a1);

#ifdef __cplusplus
}
#endif
