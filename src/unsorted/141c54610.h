#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c54610_0 s_1415063e0_0
#define s_141c54610_33 s_140cbfbf0_16

struct s_141c54610_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c54610_32) == 16, "");

struct s_1415063e0_0;

int32_t sub_141c54610(struct s_141c54610_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
