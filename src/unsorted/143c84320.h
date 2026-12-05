#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c84320_0 s_1400016d0_33
#define s_143c84430_0 s_1400016d0_33
#define s_143c84320_32 s_140003340_34
#define s_143c84320_34 s_140006000_32
#define s_143c84430_32 s_140003340_34
#define s_143c844a0_0 s_14007c4d0_32

struct s_143c84320_33 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c84320_33) == 184, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14007c4d0_32;

void sub_143c84320(struct s_143c84320_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5);
void sub_143c84430(struct s_143c84430_0 *a1, uint32_t a2, uint128_t a3);
void sub_143c844a0(struct s_143c844a0_0 *a1, struct s_143c84320_0 *a2);

#ifdef __cplusplus
}
#endif
