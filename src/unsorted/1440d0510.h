#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440d0510_32 s_14000b5b0_33
#define s_1440d0510_33 s_140001440_34
#define s_1440d0510_34 s_140001440_34

struct s_1440d0510_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[728];
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[308];
    uint32_t f0x420_32;
    uint32_t f0x424_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d0510_0) == 1064, "");

struct s_1440d0510_0;

int32_t sub_1440d0510(struct s_1440d0510_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
