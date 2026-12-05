#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452033a0_32 s_1401338a0_32
#define s_145203400_32 s_140001440_32
#define s_145203400_33 s_140001440_32
#define s_145203400_35 s_1405e3960_36
#define s_145203400_36 s_141fdd760_32
#define s_145203400_37 s_140c97180_36
#define s_145203400_38 s_1401f7500_130
#define s_145203400_39 s_14089ba40_37

struct s_145203400_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[24];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[2412];
    uint32_t f0x9d4_32;
    uint8_t _pad_0x9d8[24008];
    uint64_t f0x67a0_64;
    uint16_t f0x67a8_16;
    uint8_t _pad_0x67aa[6];
    uint64_t f0x67b0_64;
    uint16_t f0x67b8_16;
    uint8_t _pad_0x67ba[82];
    uint8_t f0x680c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145203400_0) == 26637, "");
struct s_145203400_34 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint8_t f0x3c0_8;
    uint8_t _pad_0x3c1[655];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[8];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145203400_34) == 1640, "");

struct s_145203400_0;

void sub_1452033a0(void);
void sub_145203400(struct s_145203400_0 *a1);

#ifdef __cplusplus
}
#endif
