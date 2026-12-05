#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452b2460_32 s_1400c7c00_0
#define s_1452b2690_32 s_1400c7c00_0
#define s_1452b2690_0 s_1452b2460_0
#define s_144da54f0_1 s_140034e90_1

struct s_1452b2460_0 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[44];
    uint32_t f0x21c_32;
    uint32_t f0x220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b2460_0) == 548, "");
struct s_1452b2690_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b2690_1) == 152, "");
#define s_1452b2460_33 class_146560330

struct s_140034e90_1;
struct s_144f65b50_0;
struct s_1452b2460_0;
struct s_1452b2460_0;
struct s_1452b2690_1;

void sub_1452b2460(struct s_1452b2460_0 *a1, struct s_1452b2690_1 *a2, struct s_144da54f0_1 *a3, uint128_t a4);
void sub_1452b25e0(struct s_144f65b50_0 *a1, float a2);
void sub_1452b2630(void *a1);
uint128_t sub_1452b2690(struct s_1452b2690_0 *a1, struct s_1452b2690_1 *a2, void *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
