#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143211780_32 s_140040120_33
#define s_143211840_32 s_1400df830_33

struct s_143211780_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[384];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint8_t _pad_0x198[32];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143211780_0) == 448, "");
struct s_143211780_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint16_t f0x8a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143211780_33) == 140, "");

struct s_143211780_0;

void sub_143211780(struct s_143211780_0 *a1);
void *sub_143211840(void *a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
