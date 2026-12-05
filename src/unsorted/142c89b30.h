#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c89b30_0 s_141554890_39
#define s_142c89b30_1 s_1402dca20_2

struct s_142c89c30_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c89c30_0) == 68, "");
struct s_142c89c30_1 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[176];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint64_t f0x198_64;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c89c30_1) == 432, "");

struct s_141554890_39;
struct s_1402dca20_2;
struct s_142c89c30_0;
struct s_142c89c30_1;

uint64_t sub_142c89b30(struct s_142c89b30_0 *a1, struct s_142c89b30_1 *a2, void *a3, uint128_t a4);
int32_t sub_142c89c30(struct s_142c89c30_0 *a1, struct s_142c89c30_1 *a2);

#ifdef __cplusplus
}
#endif
