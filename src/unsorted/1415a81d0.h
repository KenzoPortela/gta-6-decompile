#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a81d0_0 s_1400016d0_33
#define s_1415a81d0_32 s_14006bfa0_0
#define s_1415a8240_33 s_140001550_33
#define s_1415a82b0_32 s_14018d860_34
#define s_1415a82b0_33 s_140003c30_33

struct s_1415a8240_32 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a8240_32) == 208, "");

struct s_1400016d0_33;

int8_t sub_1415a81d0(struct s_1415a81d0_0 *a1);
int8_t sub_1415a8240(uint32_t a1);
int8_t sub_1415a82b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
