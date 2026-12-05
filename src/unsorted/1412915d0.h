#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412915d0_34 s_14000b810_32
#define s_141291860_0 s_140007b80_0
#define s_141291870_34 s_1401811e0_34
#define s_1412918e0_0 s_1400247d0_1
#define s_1412918e0_1 s_1400601e0_33
#define s_1412918e0_32 s_140095400_0

struct s_1412915d0_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412915d0_33) == 136, "");
struct s_141291870_0 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141291870_0) == 8, "");
struct s_141291870_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141291870_32) == 16, "");
struct s_141291870_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141291870_33) == 52, "");
struct s_1412918e0_2 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412918e0_2) == 12, "");
#define s_1412915d0_1 class_1462e6510
#define s_1412915d0_32 class_146560330
#define s_1412915d0_0 class_146651560

struct class_146651560;
#define s_1412915d0_1 class_1462e6510
struct class_1462e6510;
struct s_140007b80_0;
struct s_141291870_0;
struct s_1400247d0_1;
struct s_1400601e0_33;
struct s_1412918e0_2;

extern uint8_t g_149e39c68[];

void sub_1412915d0(struct class_146651560 *a1, struct s_1412915d0_1 *a2);
struct s_141291860_0 *sub_141291860(struct s_141291860_0 *a1, uint64_t a2, uint64_t a3);
void sub_141291870(struct s_141291870_0 *a1);
void sub_1412918e0(struct s_1412918e0_0 *a1, struct s_1412918e0_1 *a2, struct s_1412918e0_2 *a3);
void sub_1412919a0(uint32_t a1, void *a2, void *a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
