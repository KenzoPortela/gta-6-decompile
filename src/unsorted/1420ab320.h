#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ab320_32 s_140285ff0_54
#define s_1420ab320_33 s_14036c0e0_0
#define s_1427619b0_1 s_1400016d0_33

struct s_1420ab320_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[36];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[184];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ab320_0) == 400, "");

struct s_1420ab320_0;
struct s_1400016d0_33;

void sub_1420ab320(struct s_1420ab320_0 *a1, struct s_1427619b0_1 *a2);

#ifdef __cplusplus
}
#endif
