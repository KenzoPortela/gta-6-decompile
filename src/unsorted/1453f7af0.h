#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453f7af0_0 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[16];
    uint16_t f0x154_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f7af0_0) == 342, "");
struct s_1453f7b30_0 {
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[10];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f7b30_0) == 56, "");

struct s_1453f7af0_0;
struct s_1453f7b30_0;

void sub_1453f7af0(struct s_1453f7af0_0 *a1);
int32_t sub_1453f7b30(struct s_1453f7b30_0 *a1);

#ifdef __cplusplus
}
#endif
