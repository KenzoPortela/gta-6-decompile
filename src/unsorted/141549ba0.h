#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141549ba0_1 s_1400016d0_33
#define s_141549ba0_32 s_1408d22f0_32
#define s_141549ba0_35 s_1409d8470_35
#define s_141549ba0_37 s_140001440_34

struct s_141549ba0_33 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549ba0_33) == 4296, "");
struct s_141549ba0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549ba0_34) == 24, "");
struct s_141549ba0_36 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[156];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549ba0_36) == 217, "");

struct s_1400016d0_33;

int8_t sub_141549ba0(uint64_t a1, struct s_141549ba0_1 *a2);

#ifdef __cplusplus
}
#endif
