#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be7ee0_0 s_140001440_32
#define s_144be7ee0_32 s_1404f4ef0_40
#define s_144be7ee0_33 s_140115030_32
#define s_144be7ee0_35 s_140057c80_38
#define s_144be7ee0_36 s_1400535c0_35
#define s_144be7ee0_37 s_140701fb0_32
#define s_144be7ee0_38 s_141832f20_3
#define s_144be7ee0_40 s_140057c80_38

struct s_144be7ee0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be7ee0_34) == 24, "");
struct s_144be7ee0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be7ee0_39) == 24, "");

struct s_140001440_32;

int8_t sub_144be7ee0(struct s_144be7ee0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
