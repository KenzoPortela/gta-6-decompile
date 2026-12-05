#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457e5ec0_0 s_140001550_33

struct s_1457e5e00_0 {
    uint8_t _pad_0x0[5184];
    uint8_t f0x1440_8;
    uint8_t _pad_0x1441[71];
    uint32_t f0x1488_32;
    uint8_t _pad_0x148c[92];
    uint8_t f0x14e8_8;
    uint8_t _pad_0x14e9[23];
    uint8_t f0x1500_8;
    uint8_t _pad_0x1501[175];
    uint8_t f0x15b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e5e00_0) == 5553, "");
struct s_1457e5ec0_32 {
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e5ec0_32) == 98, "");

struct s_1457e5e00_0;
struct s_140001550_33;

void sub_1457e5e00(struct s_1457e5e00_0 *a1, uint32_t a2);
void *sub_1457e5ec0(struct s_1457e5ec0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
