#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451a2f60_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[39768];
    uint64_t f0x9bb0_64;
    uint8_t _pad_0x9bb8[176];
    uint64_t f0x9c68_64;
    uint8_t _pad_0x9c70[664];
    uint64_t f0x9f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a2f60_0) == 40720, "");

struct s_1451a2f60_0;

void sub_1451a2f60(struct s_1451a2f60_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
