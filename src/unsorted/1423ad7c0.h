#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423ad8b0_0 s_1422b0ca0_0
#define s_1423ad8b0_1 s_14006a130_0

struct s_1423ad7c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[12];
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[5];
    uint8_t f0x131_8;
    uint8_t _pad_0x132[6];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
    uint8_t _pad_0x148[224];
    uint64_t f0x228_64;
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint64_t f0x238_64;
    uint8_t _pad_0x240[8];
    uint32_t f0x248_32;
    union { uint32_t f0x24c_32; float f0x24c_f32; };
    uint32_t f0x250_32;
    uint8_t _pad_0x254[1];
    uint8_t f0x255_8;
    uint8_t f0x256_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423ad7c0_0) == 599, "");

struct s_1423ad7c0_0;
struct s_1422b0ca0_0;
struct s_14006a130_0;

void sub_1423ad7c0(struct s_1423ad7c0_0 *a1);
void sub_1423ad8b0(struct s_1423ad8b0_0 *a1, struct s_1423ad8b0_1 *a2);

#ifdef __cplusplus
}
#endif
