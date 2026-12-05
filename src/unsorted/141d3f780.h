#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d3f780_0 s_1401f45a0_32
#define s_141d3f780_34 s_14001b020_1
#define s_141d3f780_35 s_140006c10_32

struct s_141d3f780_32 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[664];
    uint64_t f0x348_64;
    uint8_t _pad_0x350[152];
    uint64_t f0x3e8_64;
    uint8_t _pad_0x3f0[192];
    uint64_t f0x4b0_64;
    uint8_t _pad_0x4b8[184];
    uint64_t f0x570_64;
    uint8_t _pad_0x578[16];
    uint64_t f0x588_64;
    uint8_t _pad_0x590[120];
    uint64_t f0x608_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d3f780_32) == 1552, "");
struct s_141d3f780_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d3f780_33) == 24, "");

struct s_1401f45a0_32;

void *sub_141d3f780(struct s_141d3f780_0 *a1);

#ifdef __cplusplus
}
#endif
