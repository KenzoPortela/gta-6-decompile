#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438a8e30_32 s_1400016d0_33
#define s_1438a8e30_1 s_140482750_2
#define s_1438a8e30_34 s_140001440_34
#define s_1453b78a0_0 s_140090fb0_0

struct s_1438a8e30_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1221];
    uint8_t f0x599_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438a8e30_35) == 1434, "");
#define s_1438a8e30_0 class_146519000
#define s_1438a8fd0_0 class_146519000
#define s_1438a8e30_33 class_14651ad40

struct class_146519000;
struct s_140482750_2;
struct s_140090fb0_0;

void sub_1438a8e30(struct class_146519000 *a1, struct s_1438a8e30_1 *a2);
void sub_1438a8fd0(struct class_146519000 *a1, struct s_1453b78a0_0 *a2, uint16_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
