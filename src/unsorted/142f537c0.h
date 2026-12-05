#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f537c0_0 s_1400016d0_33
#define s_142f537c0_33 s_142f38c30_34

struct s_142f537c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f537c0_32) == 160, "");

struct s_1400016d0_33;

int32_t sub_142f537c0(struct s_142f537c0_0 *a1);

#ifdef __cplusplus
}
#endif
