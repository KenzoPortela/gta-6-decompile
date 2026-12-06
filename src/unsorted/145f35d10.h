#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f35d10_1 s_140831c50_44
#define s_145f35d10_33 s_1400095e0_32
#define s_145f35d10_34 s_1400095e0_32

struct s_145f35d10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f35d10_0) == 24, "");
struct s_145f35d10_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[30];
    uint16_t f0x46_16;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f35d10_32) == 97, "");

struct s_145f35d10_0;
struct s_140831c50_44;

uint64_t sub_145f35d10(struct s_145f35d10_0 *a1, struct s_145f35d10_1 *a2);

#ifdef __cplusplus
}
#endif
