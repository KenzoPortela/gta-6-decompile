#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bbd320_0 {
    uint8_t _pad_0x0[824];
    uint8_t f0x338_8;
    uint8_t _pad_0x339[7];
    uint64_t f0x340_64;
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[4];
    uint8_t f0x350_8;
    uint8_t _pad_0x351[7];
    uint64_t f0x358_64;
    uint32_t f0x360_32;
    uint8_t _pad_0x364[4];
    uint8_t f0x368_8;
    uint8_t _pad_0x369[7];
    uint64_t f0x370_64;
    uint32_t f0x378_32;
    uint8_t _pad_0x37c[4];
    uint8_t f0x380_8;
    uint8_t _pad_0x381[7];
    uint64_t f0x388_64;
    uint32_t f0x390_32;
    uint8_t _pad_0x394[4];
    uint8_t f0x398_8;
    uint8_t _pad_0x399[7];
    uint64_t f0x3a0_64;
    uint32_t f0x3a8_32;
    uint8_t _pad_0x3ac[292];
    uint64_t f0x4d0_64;
    uint32_t f0x4d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bbd320_0) == 1244, "");

struct s_145bbd320_0;

void sub_145bbd2e0(void);
struct s_145bbd320_0 *sub_145bbd320(struct s_145bbd320_0 *a1);

#ifdef __cplusplus
}
#endif
