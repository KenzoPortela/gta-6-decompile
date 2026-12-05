#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417c57f0_32 s_1401468a0_35
#define s_1417c57f0_33 s_1416aa870_32
#define s_1417c57f0_34 s_140142f80_1
#define s_1417c57f0_35 s_140142f80_1
#define s_1417c57f0_36 s_140142f80_1

struct s_1417c57f0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[112];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[964];
    uint32_t f0x484_32;
    uint64_t f0x488_64;
    uint8_t _pad_0x490[480];
    uint32_t f0x670_32;
    uint8_t _pad_0x674[4];
    uint64_t f0x678_64;
    uint8_t _pad_0x680[44];
    uint32_t f0x6ac_32;
    uint64_t f0x6b0_64;
    uint8_t _pad_0x6b8[60];
    uint8_t f0x6f4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c57f0_0) == 1781, "");

struct s_1417c57f0_0;

void sub_1417c57f0(struct s_1417c57f0_0 *a1);
void *sub_1417c5910(uint32_t a1, void *a2, uint32_t a3);
void sub_1417c5a00(void *a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5);
void sub_1417c5af0(void *a1, uint32_t a2, void *a3, int32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
