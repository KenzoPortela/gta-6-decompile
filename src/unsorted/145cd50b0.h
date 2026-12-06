#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cd50b0_32 s_140118cb0_49
#define s_145cd50b0_33 s_140b5adc0_32
#define s_145cd50b0_34 s_140118cb0_49

struct s_145cd50b0_0 {
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
    uint64_t f0x350_64;
    uint8_t _pad_0x358[24];
    uint64_t f0x370_64;
    uint8_t f0x378_8;
    uint8_t f0x379_8;
    uint8_t _pad_0x37a[14];
    uint64_t f0x388_64;
    uint64_t f0x390_64;
    uint64_t f0x398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cd50b0_0) == 928, "");

struct s_145cd50b0_0;

uint64_t sub_145cd50b0(struct s_145cd50b0_0 *a1);

#ifdef __cplusplus
}
#endif
