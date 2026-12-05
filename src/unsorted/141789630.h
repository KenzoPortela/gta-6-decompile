#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141789630_0 s_1406bbfe0_0
#define s_141789630_32 s_140a0c400_33
#define s_141789630_33 s_140a0c400_34
#define s_141789630_36 s_140057c80_38

struct s_141789630_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[212];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141789630_34) == 282, "");
struct s_141789630_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141789630_35) == 24, "");
struct s_141789630_37 {
    uint8_t _pad_0x0[752];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[86];
    uint8_t f0x34a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141789630_37) == 843, "");

struct s_1406bbfe0_0;

int32_t sub_141789630(struct s_141789630_0 *a1);

#ifdef __cplusplus
}
#endif
