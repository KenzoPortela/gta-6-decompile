#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418ef7a0_32 s_1400016d0_33
#define s_1418ef7a0_33 s_140007210_32
#define s_1418ef7a0_34 s_140052c00_37
#define s_1418ef7a0_35 s_140095710_34

struct s_1418ef7a0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[52];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef7a0_0) == 120, "");

struct s_1418ef7a0_0;

int8_t sub_1418ef750(uint32_t a1);
int8_t sub_1418ef7a0(struct s_1418ef7a0_0 *a1);

#ifdef __cplusplus
}
#endif
