#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cce940_1 s_141b330c0_0
#define s_141cce940_33 s_141b33150_0
#define s_141cce940_32 s_140001550_32
#define s_141cce940_36 s_140003fc0_33
#define s_141cce940_37 s_140003a10_33
#define s_141cce940_38 s_140003a10_33

struct s_141cce940_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cce940_0) == 12, "");
struct s_141cce940_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cce940_34) == 52, "");
struct s_141cce940_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cce940_35) == 50, "");

struct s_141cce940_0;
struct s_141b330c0_0;

void sub_141cce940(struct s_141cce940_0 *a1, struct s_141cce940_1 *a2);

#ifdef __cplusplus
}
#endif
