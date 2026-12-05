#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417ab9f0_32 s_140384c90_32

struct s_1417ab9f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ab9f0_0) == 24, "");

struct s_1417ab9f0_0;

int32_t sub_1417ab9f0(struct s_1417ab9f0_0 *a1, uint128_t a2);
int32_t sub_1417aba10(uint32_t a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
