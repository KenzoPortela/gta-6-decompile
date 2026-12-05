#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427a6cb0_32 s_140001550_32
#define s_1427a6cb0_33 s_140003a10_33
#define s_1427a6cb0_35 s_140057c80_38
#define s_1427a6cb0_36 s_140003a10_33
#define s_1427a6cb0_37 s_1400535c0_34
#define s_1427a6cb0_38 s_140003a10_33
#define s_1427a6cb0_39 s_140003a10_33

struct s_1427a6cb0_34 {
    uint8_t _pad_0x0[2024];
    uint32_t f0x7e8_32;
    uint8_t _pad_0x7ec[584];
    uint8_t f0xa34_8;
    uint8_t _pad_0xa35[139];
    uint32_t f0xac0_32;
    uint8_t _pad_0xac4[1572];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a6cb0_34) == 4336, "");

extern const uint8_t g_1462eb400[];

void sub_1427a6cb0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
