#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14124efd0_0 s_140151590_0

struct s_14124f140_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[6];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[56];
    uint16_t f0xf0_16;
    uint8_t _pad_0xf2[6];
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
    uint8_t _pad_0x102[6];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[24];
    uint16_t f0x128_16;
    uint8_t _pad_0x12a[6];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[32];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f140_0) == 352, "");
#define s_14124efd0_32 class_146628a10

struct s_140151590_0;
struct s_14124f140_0;

uint64_t sub_14124efd0(struct s_14124efd0_0 *a1, uint32_t a2, void *a3);
void sub_14124f130(void *a1);
void sub_14124f140(struct s_14124f140_0 *a1);

#ifdef __cplusplus
}
#endif
