#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141971180_0 s_141417060_0
#define s_141971180_32 s_1400b2080_32
#define s_141971360_32 s_140218480_32

struct s_141971360_0 {
    uint8_t _pad_0x0[116];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[65];
    uint8_t f0xb9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141971360_0) == 186, "");

struct s_141417060_0;
struct s_141971360_0;

uint64_t sub_141971180(struct s_141971180_0 *a1, uint128_t a2, uint8_t a3);
int8_t sub_141971320(uint64_t a1);
__regs_t sub_141971360(struct s_141971360_0 *a1);

#ifdef __cplusplus
}
#endif
