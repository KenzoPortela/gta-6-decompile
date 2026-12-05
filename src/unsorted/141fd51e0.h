#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd51e0_0 s_1400668b0_32
#define s_141fd51e0_32 s_140001440_32

struct s_141fd51e0_33 {
    uint8_t _pad_0x0[1052];
    uint32_t f0x41c_32;
    uint32_t f0x420_32;
    uint32_t f0x424_32;
    uint32_t f0x428_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd51e0_33) == 1068, "");

struct s_1400668b0_32;

int32_t sub_141fd51e0(struct s_141fd51e0_0 *a1);

#ifdef __cplusplus
}
#endif
