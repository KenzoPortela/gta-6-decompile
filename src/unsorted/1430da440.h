#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430da440_33 s_14190b8b0_33
#define s_1430da440_35 s_14190b8b0_33

struct s_1430da440_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[132];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[160];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430da440_0) == 408, "");
struct s_1430da440_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430da440_32) == 136, "");
struct s_1430da440_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430da440_34) == 136, "");

struct s_1430da440_0;

int32_t sub_1430da440(struct s_1430da440_0 *a1, void *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
