#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df7c80_32 s_1419af300_33
#define s_143df7c80_0 s_143df7bc0_0
#define s_143df7bf0_32 s_140095400_0
#define s_143df7d10_32 s_140004ce0_1

struct s_143df7bc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7bc0_0) == 16, "");

struct s_143df7bc0_0;
struct s_143df7bc0_0;

uint64_t sub_143df7bc0(struct s_143df7bc0_0 *a1, void *a2);
uint64_t sub_143df7bf0(void *a1);
uint64_t sub_143df7c80(struct s_143df7c80_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4);
uint64_t sub_143df7d10(void *a1, uint64_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
