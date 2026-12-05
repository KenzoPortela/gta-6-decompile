#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144decf40_33 s_1400095e0_32
#define s_144ded180_32 s_14001a900_38
#define s_144ded1f0_32 s_140080e00_33
#define s_144ded670_0 s_142693a30_3

struct s_144decf40_32 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[32];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[75];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144decf40_32) == 280, "");

struct s_142693a30_3;

int8_t sub_144decf20(void *a1, void *a2, void *a3, uint8_t a4);
int8_t sub_144decf40(void *a1, void *a2, void *a3, uint8_t a4);
int8_t sub_144ded180(uint32_t a1, uint8_t a2);
void *sub_144ded1e0(void *a1);
int32_t sub_144ded1f0(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8);
float sub_144ded670(struct s_144ded670_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
