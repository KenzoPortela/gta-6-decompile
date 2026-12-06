#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d2dfd0_32 s_1438676f0_34
#define s_143d2dfd0_35 s_14063fe80_33
#define s_143d2e150_32 s_140001440_34
#define s_143d2e1b0_3 s_14127d8c0_0

struct s_143d2dfd0_33 {
    uint8_t _pad_0x0[2292];
    uint32_t f0x8f4_32;
    uint8_t _pad_0x8f8[72];
    uint32_t f0x940_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d2dfd0_33) == 2372, "");
struct s_143d2dfd0_34 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d2dfd0_34) == 256, "");
struct s_143d2e3f0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d2e3f0_0) == 25, "");
#define s_143d2dfd0_0 class_146544240
#define s_143d2e2a0_0 class_146544240

#define s_143d2dfd0_0 class_146544240
struct class_146544240;
struct s_14127d8c0_0;
#define s_143d2e2a0_0 class_146544240
struct class_146544240;
struct s_143d2e3f0_0;
struct s_143f30e60_0;

uint64_t sub_143d2dfd0(struct s_143d2dfd0_0 *a1);
void *sub_143d2e150(uint32_t a1, uint8_t a2, uint8_t a3);
void sub_143d2e1b0(struct s_143f30e60_0 *a1, uint32_t a2, struct s_143d2e2a0_0 *a3, struct s_143d2e1b0_3 *a4);
void sub_143d2e290(void *a1);
void sub_143d2e2a0(struct s_143d2e2a0_0 *a1);
int8_t sub_143d2e3f0(struct s_143d2e3f0_0 *a1);

#ifdef __cplusplus
}
#endif
