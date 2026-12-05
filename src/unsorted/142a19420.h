#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a19420_0 s_140c14570_0
#define s_142a19420_32 s_1419fb9e0_0
#define s_142a19420_34 s_140c27200_2
#define s_142a19420_35 s_1400682f0_33

struct s_142a19420_33 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint16_t f0x150_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a19420_33) == 338, "");

struct s_140c14570_0;

void sub_142a19420(struct s_142a19420_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
