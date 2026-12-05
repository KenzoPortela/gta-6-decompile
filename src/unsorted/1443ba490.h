#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1443ba490_1 {
    uint8_t _pad_0x0[1056];
    uint32_t f0x420_32;
    uint8_t _pad_0x424[508];
    uint32_t f0x620_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443ba490_1) == 1572, "");

struct s_1443ba490_1;

extern uint32_t g_149c3a92c;

int8_t sub_1443ba490(void *a1, struct s_1443ba490_1 *a2, uint64_t a3, uint128_t a4);
int8_t sub_1443ba710(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
