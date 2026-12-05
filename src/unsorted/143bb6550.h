#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb6550_0 s_140395ba0_33
#define s_143bb6550_32 s_140073030_34
#define s_1426e0180_0 s_1400016d0_33

struct s_143bb6630_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb6630_0) == 34, "");

struct s_1400016d0_33;
struct s_140395ba0_33;
struct s_143bb6630_0;

int8_t sub_143bb6550(struct s_143bb6550_0 *a1, struct s_1426e0180_0 *a2, float a3, void *a4, uint32_t a5, uint64_t a6);
void sub_143bb6630(struct s_143bb6630_0 *a1, struct s_1426e0180_0 *a2, uint128_t a3, void *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
