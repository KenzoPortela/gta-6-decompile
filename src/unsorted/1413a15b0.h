#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a15b0_33 s_14018e6d0_33
#define s_1413a1600_0 s_140001550_33
#define s_1413a16e0_0 s_1400262f0_0
#define s_1413a16e0_32 s_1400262f0_0

struct s_1413a15b0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a15b0_32) == 40, "");
struct s_1413a1600_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a1600_32) == 56, "");

struct s_140001550_33;
struct s_1400262f0_0;

uint64_t sub_1413a15b0(struct s_1413a1600_0 *a1, uint32_t a2, void *a3);
void *sub_1413a1600(struct s_1413a1600_0 *a1, uint32_t a2);
uint64_t sub_1413a16e0(struct s_1413a16e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
