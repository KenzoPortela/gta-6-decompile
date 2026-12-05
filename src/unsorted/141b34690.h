#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b346a0_32 s_140001550_32
#define s_141b346a0_33 s_140003a10_33
#define s_141b346a0_34 s_140003fc0_33
#define s_141b346a0_35 s_140003a10_33
#define s_141b346a0_36 s_140003a10_33

struct s_141b346a0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[20];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[2];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b346a0_0) == 72, "");

struct s_141b346a0_0;

extern const v256_t g_146167560;
extern const v256_t g_146167580;
extern const v256_t g_1461675a0;

void sub_141b34690(uint64_t a1, struct s_141b346a0_0 *a2);
struct s_141b346a0_0 *sub_141b346a0(struct s_141b346a0_0 *a1);

#ifdef __cplusplus
}
#endif
