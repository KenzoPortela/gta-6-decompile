#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14132b8a0_32 s_140001140_32
#define s_14132b930_32 s_140003340_34
#define s_14132b960_32 s_140014c20_0
#define s_1453f7240_0 s_140ea4b40_0
#define s_140ea4b40_0 s_140613120_0

struct s_14132b8a0_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[72];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132b8a0_33) == 172, "");

struct s_140613120_0;

int32_t sub_14132b8a0(struct s_1453f7240_0 *a1, void *a2, uint32_t a3);
int32_t sub_14132b930(void *a1, uint16_t a2, uint32_t a3);
uint64_t sub_14132b960(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
