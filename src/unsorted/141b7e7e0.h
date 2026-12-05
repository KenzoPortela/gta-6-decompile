#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b7e7e0_32 s_140948260_0
#define s_141b7e840_0 s_140a66b00_0
#define s_141b7e840_32 s_140001440_34
#define s_141b7e840_33 s_140164480_33

struct s_141b7e7e0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104924];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7e7e0_33) == 104936, "");

struct s_140a66b00_0;

int32_t sub_141b7e7e0(uint32_t a1, void *a2, uint128_t a3, uint8_t a4);
int32_t sub_141b7e840(struct s_141b7e840_0 *a1, uint64_t a2, float a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
