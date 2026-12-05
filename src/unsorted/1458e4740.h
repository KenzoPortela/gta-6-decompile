#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458e47c0_33 s_14003afa0_32

struct s_1458e4740_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458e4740_32) == 40, "");
struct s_1458e4740_33 {
    uint8_t _pad_0x0[1164];
    uint32_t f0x48c_32;
    uint32_t f0x490_32;
    uint32_t f0x494_32;
    uint32_t f0x498_32;
    uint32_t f0x49c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458e4740_33) == 1184, "");
#define s_1458e47c0_32 class_146628a10

void sub_1458e4740(void);
void sub_1458e47c0(void);

#ifdef __cplusplus
}
#endif
