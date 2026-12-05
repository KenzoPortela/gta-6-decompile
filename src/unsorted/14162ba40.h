#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14162ba40_32 s_140ed0500_0
#define s_14162ba40_36 s_1400fb5b0_33

struct s_14162ba40_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[56];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ba40_33) == 100, "");
struct s_14162ba40_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ba40_34) == 16, "");
struct s_14162ba40_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ba40_35) == 16, "");
struct s_14162ba40_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ba40_37) == 16, "");

void sub_14162ba40(uint32_t a1);

#ifdef __cplusplus
}
#endif
