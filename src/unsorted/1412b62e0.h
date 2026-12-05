#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412b62e0_0 s_140004850_16

struct s_1412b62e0_32 {
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64;
    uint16_t f0x3b0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b62e0_32) == 946, "");

struct s_140004850_16;

void sub_1412b62e0(struct s_1412b62e0_0 *a1, uint32_t a2);
int32_t sub_1412b6310(void *a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
