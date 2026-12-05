#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c381c0_32 {
    uint8_t _pad_0x0[1788];
    uint32_t f0x6fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c381c0_32) == 1792, "");
struct s_143c38370_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c38370_1) == 78, "");

struct s_143c38370_1;

void sub_143c38090(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6);
int32_t sub_143c381c0(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6);
int8_t sub_143c38370(uint64_t a1, struct s_143c38370_1 *a2);
void sub_143c38390(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
