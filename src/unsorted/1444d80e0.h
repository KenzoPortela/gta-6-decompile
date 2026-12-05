#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444d80e0_1 s_140007b80_0
#define s_1444d80e0_2 s_14007c4d0_32

struct s_1444d80e0_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[388];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[4];
    uint32_t f0x260_32;
    uint8_t _pad_0x264[6];
    uint16_t f0x26a_16;
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d80e0_32) == 624, "");

struct s_140007b80_0;
struct s_14007c4d0_32;

void sub_1444d80e0(void *a1, struct s_1444d80e0_1 *a2, struct s_1444d80e0_2 *a3, uint16_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
