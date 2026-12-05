#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142012e50_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142012e50_32) == 56, "");
struct s_142012e50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142012e50_33) == 24, "");
struct s_142012e50_34 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[251];
    uint8_t f0x16f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142012e50_34) == 368, "");

uint128_t sub_142012e50(void *a1, uint16_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
