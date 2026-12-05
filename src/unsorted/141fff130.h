#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fff130_0 s_140014c20_0

struct s_141fff130_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1010];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[87];
    uint8_t f0x497_8;
    uint8_t _pad_0x498[1600];
    uint32_t f0xad8_32;
    uint8_t _pad_0xadc[840];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fff130_32) == 3621, "");

struct s_140014c20_0;

int32_t sub_141fff130(struct s_141fff130_0 *a1);

#ifdef __cplusplus
}
#endif
