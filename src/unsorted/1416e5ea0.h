#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416e5ea0_32 s_14001cf20_0
#define s_1416e5ea0_33 s_140003c30_33

struct s_1416e5ea0_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e5ea0_34) == 88, "");

struct s_14075e170_0;

int32_t sub_1416e5ea0(uint32_t a1, uint32_t a2);
uint64_t sub_1416e5f20(struct s_14075e170_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
