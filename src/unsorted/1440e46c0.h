#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440e4740_0 s_1400016d0_33

struct s_1440e46c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e46c0_0) == 64, "");

struct s_1440e46c0_0;
struct s_1400016d0_33;

int8_t sub_1440e46c0(struct s_1440e46c0_0 *a1, uint8_t a2);
uint64_t sub_1440e4710(uint32_t a1);
int32_t sub_1440e4740(struct s_1440e4740_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
