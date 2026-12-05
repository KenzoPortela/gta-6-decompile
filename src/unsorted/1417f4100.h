#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f4100_0 s_1407af4e0_0
#define s_1417f4170_33 s_1400f9670_36

struct s_1417f4170_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[10];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4170_0) == 32, "");
struct s_1417f4170_32 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4170_32) == 148, "");

struct s_1407af4e0_0;
struct s_1417f4170_0;

void sub_1417f4100(struct s_1417f4100_0 *a1, uint128_t a2, void *a3, uint8_t a4);
void sub_1417f4160(struct s_1417f4170_0 *a1, uint128_t a2, uint64_t a3, uint8_t a4);
void sub_1417f4170(struct s_1417f4170_0 *a1, double a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
