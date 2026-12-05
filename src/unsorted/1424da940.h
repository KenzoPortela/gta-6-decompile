#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424da940_32 s_1401b6250_0
#define s_1424da940_34 s_14004cb50_0

struct s_1424da940_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424da940_0) == 32, "");
struct s_1424da940_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424da940_33) == 96, "");

struct s_1424da940_0;

int32_t sub_1424da940(struct s_1424da940_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
