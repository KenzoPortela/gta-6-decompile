#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439b0eb0_0 s_142069e00_0
#define s_1439b0eb0_2 s_1400f9050_37
#define s_1439b0eb0_33 s_140003730_35
#define s_1439b0eb0_34 s_140001440_34
#define s_1439b0eb0_35 s_14007a7f0_2

struct s_1439b0eb0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439b0eb0_32) == 36, "");

struct s_142069e00_0;
struct s_1400f9050_37;

void sub_1439b0eb0(struct s_1439b0eb0_0 *a1, uint32_t a2, struct s_1439b0eb0_2 *a3);

#ifdef __cplusplus
}
#endif
