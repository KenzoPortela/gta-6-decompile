#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d5a50_0 s_1400016d0_33
#define s_1418d5a50_33 s_14001cf20_0
#define s_1418d5a50_35 s_140003340_40

struct s_1418d5a50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5a50_32) == 16, "");
struct s_1418d5a50_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[100];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[158];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[520];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5a50_34) == 1016, "");

struct s_1400016d0_33;

int32_t sub_1418d5a50(struct s_1418d5a50_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
