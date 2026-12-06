#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14171f9b0_36 s_1400b2bd0_32
#define s_14171f9b0_37 s_1400b2bd0_32
#define s_14171f9b0_32 s_1400b3550_1
#define s_14171f9b0_38 s_1401d85a0_36
#define s_14171f9b0_34 s_140083200_33
#define s_14171f9b0_35 s_140019090_34

struct s_14171f9b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171f9b0_33) == 24, "");

int8_t sub_14171f9b0(uint64_t a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
