#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cd4a00_32 s_141506cf0_1
#define s_145cd4a00_33 s_140118cb0_49
#define s_145cd4a00_34 s_140118cb0_49
#define s_145cd4a00_35 s_140118cb0_49
#define s_145cd4a00_36 s_140118cb0_49
#define s_145cd4a00_37 s_140118cb0_49
#define s_145cd4a00_38 s_140118cb0_49
#define s_145cd4a00_39 s_140118cb0_49
#define s_145cd4a00_40 s_140118cb0_49

struct s_145cd4a00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[96];
    uint8_t f0xb8_8;
    uint8_t f0xb9_8;
    uint8_t f0xba_8;
    uint8_t f0xbb_8;
    uint8_t f0xbc_8;
    uint8_t f0xbd_8;
    uint8_t f0xbe_8;
    uint8_t f0xbf_8;
    uint8_t _pad_0xc0[11];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[52];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[32];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[84];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[64];
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[112];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cd4a00_0) == 600, "");

struct s_145cd4a00_0;

void sub_145cd4a00(struct s_145cd4a00_0 *a1);

#ifdef __cplusplus
}
#endif
