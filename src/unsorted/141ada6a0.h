#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ada740_32 s_140001550_32
#define s_141ada740_33 s_140003a10_33
#define s_141ada740_34 s_140003fc0_33

struct s_141ada740_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint8_t _pad_0x26[18];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ada740_0) == 81, "");
#define s_141ada6a0_32 class_146628a10

struct s_141ada740_0;

void *sub_141ada6a0(void);
struct s_141ada740_0 *sub_141ada740(struct s_141ada740_0 *a1);

#ifdef __cplusplus
}
#endif
