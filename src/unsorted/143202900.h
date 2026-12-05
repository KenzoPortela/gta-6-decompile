#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143202900_33 s_1400bdef0_32
#define s_143202900_34 s_1403e7e90_32
#define s_143202900_35 s_1404184a0_43

struct s_143202900_32 {
    uint8_t _pad_0x0[5648];
    uint64_t f0x1610_64;
    uint8_t _pad_0x1618[2200];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143202900_32) == 7864, "");

void sub_143202900(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
