#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141647dc0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[180];
            uint32_t f0xb4_32;
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[12];
            uint32_t f0xcc_32;
            uint8_t _pad_0xd0[112];
            uint64_t f0x140_64;
            uint8_t _pad_0x148[1048];
            uint32_t f0x560_32;
            uint32_t f0x564_32;
            uint64_t f0x568_64;
            uint32_t f0x570_32;
            uint32_t f0x574_32;
            uint64_t f0x578_64;
            uint64_t f0x580_64;
            uint8_t _pad_0x588[8];
            uint32_t f0x590_32;
            uint8_t _pad_0x594[4];
            uint64_t f0x598_64;
            uint64_t f0x5a0_64;
            uint8_t _pad_0x5a8[48];
            uint32_t f0x5d8_32;
            uint8_t _pad_0x5dc[4];
            uint64_t f0x5e0_64;
            uint64_t f0x5e8_64;
            uint8_t _pad_0x5f0[16];
            uint64_t f0x600_64;
            uint8_t _pad_0x608[72];
            uint64_t f0x650_64;
            uint8_t f0x658_8;
            uint8_t _pad_0x659[7];
            uint64_t f0x660_64;
            uint8_t _pad_0x668[8];
            uint64_t f0x670_64;
            uint8_t _pad_0x678[168];
            uint64_t f0x720_64;
            uint8_t _pad_0x728[960];
            uint64_t f0xae8_64;
            uint64_t f0xaf0_64;
            uint8_t _pad_0xaf8[160];
            uint8_t f0xb98_8;
            uint8_t _pad_0xb99[7];
            uint64_t f0xba0_64;
            uint32_t f0xba8_32;
            uint8_t _pad_0xbac[4];
            uint64_t f0xbb0_64;
            uint8_t _pad_0xbb8[64];
            uint64_t f0xbf8_64;
            uint8_t _pad_0xc00[64];
            uint64_t f0xc40_64;
            uint8_t _pad_0xc48[4232];
            uint32_t f0x1cd0_32;
            uint8_t _pad_0x1cd4[80];
            uint32_t f0x1d24_32;
            uint32_t f0x1d28_32;
            uint64_t f0x1d2c_64;
            uint64_t f0x1d34_64;
            uint8_t _pad_0x1d3c[4];
            uint64_t f0x1d40_64;
            uint8_t _pad_0x1d48[56];
            uint8_t f0x1d80_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[324];
            uint32_t f0x144_32;
            uint8_t _pad1_0x148[2476];
            uint32_t f0xaf4_32;
            uint8_t _pad1_0xaf8[4664];
            uint64_t f0x1d30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647dc0_0) == 7553, "");

struct s_141647dc0_0;

void sub_141647dc0(struct s_141647dc0_0 *a1);
void sub_141648080(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
