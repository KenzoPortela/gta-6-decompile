#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14461b310_0 s_142f3fa20_35
#define s_14461b380_32 s_140004ce0_1

struct s_14461b380_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14461b380_33) == 16, "");

struct s_142f3fa20_35;

void *sub_14461b310(struct s_14461b310_0 *a1, uint32_t a2);
uint64_t sub_14461b380(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
