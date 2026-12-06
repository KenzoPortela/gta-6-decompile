#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431f7390_32 s_140001440_32

struct s_1431f7390_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[281];
    uint8_t f0x121_8;
    uint8_t f0x122_8;
    uint8_t f0x123_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431f7390_0) == 292, "");

struct s_1431f7390_0;

uint64_t sub_1431f7390(struct s_1431f7390_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
