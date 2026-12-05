#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412feba0_1 s_1400016d0_33
#define s_1412feba0_32 s_14012e780_1
#define s_1412feba0_34 s_140001000_32

struct s_1412feba0_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412feba0_33) == 136, "");

struct s_1400016d0_33;

int32_t sub_1412feba0(uint64_t a1, struct s_1412feba0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
