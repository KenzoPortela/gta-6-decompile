#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430269d0_1 s_143021490_1
#define s_143027400_1 s_1430269d0_1

struct s_1430269d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430269d0_0) == 184, "");

struct s_1430269d0_0;
struct s_143021490_1;
struct s_143021490_1;

int32_t sub_143026930(void *a1, uint32_t a2);
uint64_t sub_143026990(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_1430269d0(struct s_1430269d0_0 *a1, struct s_1430269d0_1 *a2);
int8_t sub_143027400(struct s_1430269d0_0 *a1, struct s_143027400_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
