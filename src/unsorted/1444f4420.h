#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444f4420_0 s_140007b80_0
#define s_1444f4420_32 s_140001440_32
#define s_1444f4420_33 s_14025d7f0_35

struct s_1444f4420_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[588];
    uint8_t f0x320_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f4420_34) == 801, "");

struct s_140007b80_0;

int8_t sub_1444f4420(struct s_1444f4420_0 *a1);

#ifdef __cplusplus
}
#endif
