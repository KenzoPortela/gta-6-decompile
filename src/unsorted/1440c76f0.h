#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440c7740_2 s_140001440_32

struct s_1440c76f0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c76f0_0) == 20, "");

struct s_1440c76f0_0;
struct s_140001440_32;

uint64_t sub_1440c76f0(struct s_1440c76f0_0 *a1);
int8_t sub_1440c7740(void *a1, uint32_t a2, struct s_1440c7740_2 *a3, uint32_t a4);
void *sub_1440c7780(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
