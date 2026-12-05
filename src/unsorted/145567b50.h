#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145567b50_32 s_14000b830_32
#define s_145567b50_33 s_140001440_34
#define s_145567b50_34 s_1400019e0_34

struct s_145567b50_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[131];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[20];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145567b50_0) == 208, "");
struct s_145567b50_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145567b50_1) == 64, "");

struct s_145567b50_0;
struct s_145567b50_1;

int8_t sub_145567b50(struct s_145567b50_0 *a1, struct s_145567b50_1 *a2);

#ifdef __cplusplus
}
#endif
