#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439aae70_1 {
    uint8_t _pad_0x0[220064];
    uint32_t f0x35ba0_32;
    uint32_t f0x35ba4_32;
    uint8_t f0x35ba8_8;
    uint8_t _pad_0x35ba9[52];
    uint8_t f0x35bdd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439aae70_1) == 220126, "");

struct s_1439aae70_1;

int8_t sub_1439aae70(uint64_t a1, struct s_1439aae70_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
