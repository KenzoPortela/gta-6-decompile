#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203fea0_32 s_140001440_32

struct s_14203fea0_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[124];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203fea0_0) == 220, "");

struct s_14203fea0_0;

int32_t sub_14203fea0(struct s_14203fea0_0 *a1);

#ifdef __cplusplus
}
#endif
