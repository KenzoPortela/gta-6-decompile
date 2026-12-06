#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434f5c40_1 s_1400016d0_33
#define s_1434f5cb0_1 s_1400016d0_33
#define s_1434f5cb0_32 s_1400705e0_33
#define s_1434f5d20_32 s_1400705e0_33
#define s_1434f5d50_32 s_140001440_32
#define s_1434f5d50_33 s_1401e84d0_32
#define s_1434f5d50_35 s_1414a3c10_33

struct s_1434f5d50_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[1108];
    uint64_t f0x488_64;
    uint8_t _pad_0x490[472];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f5d50_34) == 1648, "");
#define s_1434f5c40_0 class_1463ca1c0
#define s_1434f5cb0_0 class_1463ca1c0
#define s_1434f5d20_0 class_146416460

struct class_146416460;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1434f5c40(struct class_146416460 *a1, struct s_1434f5c40_1 *a2);
void sub_1434f5cb0(struct class_146416460 *a1, struct s_1434f5cb0_1 *a2);
int8_t sub_1434f5d20(struct class_146416460 *a1, uint32_t a2);
int32_t sub_1434f5d50(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
