#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc8240_33 s_1400189b0_35
#define s_142bc8330_32 s_140006c10_32

struct s_142bc8240_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[6];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc8240_32) == 120, "");

void sub_142bc8200(uint32_t a1);
void sub_142bc8240(void);
uint64_t sub_142bc8330(void);

#ifdef __cplusplus
}
#endif
