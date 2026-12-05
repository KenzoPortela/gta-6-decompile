#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420739b0_32 s_1401e0ed0_34
#define s_1420739b0_33 s_1400019e0_34

struct s_1420739b0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420739b0_0) == 160, "");

struct s_1420739b0_0;

void sub_1420739b0(struct s_1420739b0_0 *a1);

#ifdef __cplusplus
}
#endif
