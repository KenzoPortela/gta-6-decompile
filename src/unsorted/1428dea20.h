#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428dea60_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[83];
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[1408];
    uint8_t f0x5dc_8;
    uint8_t _pad_0x5dd[3];
    uint32_t f0x5e0_32;
    uint64_t f0x5e4_64;
    uint8_t _pad_0x5ec[28];
    uint32_t f0x608_32;
    uint64_t f0x60c_64;
    uint8_t _pad_0x614[28];
    uint32_t f0x630_32;
    uint64_t f0x634_64;
    uint8_t _pad_0x63c[28];
    uint32_t f0x658_32;
    uint64_t f0x65c_64;
    uint8_t _pad_0x664[16];
    uint64_t f0x674_64;
    uint64_t f0x67c_64;
    uint8_t f0x684_8;
    uint8_t _pad_0x685[3];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[16];
    uint8_t f0x6a0_8;
    uint8_t _pad_0x6a1[3];
    uint64_t f0x6a4_64;
    uint8_t _pad_0x6ac[16];
    uint8_t f0x6bc_8;
    uint8_t _pad_0x6bd[3];
    uint64_t f0x6c0_64;
    uint8_t _pad_0x6c8[16];
    uint8_t f0x6d8_8;
    uint8_t _pad_0x6d9[3];
    uint64_t f0x6dc_64;
    uint8_t _pad_0x6e4[16];
    uint8_t f0x6f4_8;
    uint8_t _pad_0x6f5[3];
    uint64_t f0x6f8_64;
    uint8_t _pad_0x700[16];
    uint8_t f0x710_8;
    uint8_t _pad_0x711[3];
    uint64_t f0x714_64;
    uint8_t _pad_0x71c[16];
    uint8_t f0x72c_8;
    uint8_t _pad_0x72d[3];
    uint64_t f0x730_64;
    uint8_t _pad_0x738[16];
    uint8_t f0x748_8;
    uint8_t _pad_0x749[3];
    uint64_t f0x74c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428dea60_0) == 1876, "");

struct s_1428dea60_0;

struct s_1428dea60_0 *sub_1428dea20(void);
void sub_1428dea50(uint64_t a1, struct s_1428dea60_0 *a2);
struct s_1428dea60_0 *sub_1428dea60(struct s_1428dea60_0 *a1);

#ifdef __cplusplus
}
#endif
