#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443b40b0_0 s_140c40de0_0
#define s_1443b40f0_32 s_14032a8a0_32

struct s_1443b40f0_0 {
    uint8_t _pad_0x0[1096];
    uint16_t f0x448_16;
    uint8_t _pad_0x44a[23];
    uint8_t f0x461_8;
    uint8_t _pad_0x462[1];
    uint8_t f0x463_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b40f0_0) == 1124, "");

struct s_140c40de0_0;
struct s_1443b40f0_0;

struct s_1443b40b0_0 *sub_1443b40b0(struct s_1443b40b0_0 *a1);
uint64_t sub_1443b40f0(struct s_1443b40f0_0 *a1, uint16_t a2, uint128_t a3);
void sub_1443b4160(uint32_t a1, uint16_t a2, double a3);

#ifdef __cplusplus
}
#endif
