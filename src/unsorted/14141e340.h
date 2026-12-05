#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14141e340_2 s_140025f40_2

struct s_14141e340_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141e340_0) == 212, "");

struct s_14141e340_0;
struct s_140025f40_2;

void sub_14141e340(struct s_14141e340_0 *a1, void *a2, struct s_14141e340_2 *a3, void *a4, uint8_t a5);
uint128_t sub_14141e710(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
