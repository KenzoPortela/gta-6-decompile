#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458ef940_0 s_14056f380_0
#define s_1458ef930_0 s_1400095e0_35
#define s_141c08d90_0 s_1412d9470_36

struct s_1458ef820_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[206];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint16_t f0x142_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ef820_0) == 324, "");

struct s_1412d9470_36;
struct s_1458ef820_0;
struct s_1400095e0_35;
struct s_14056f380_0;

void sub_1458ef820(struct s_1458ef820_0 *a1);
void sub_1458ef930(struct s_1458ef930_0 *a1, uint64_t a2);
void sub_1458ef940(struct s_1458ef940_0 *a1, struct s_141c08d90_0 *a2);

#ifdef __cplusplus
}
#endif
