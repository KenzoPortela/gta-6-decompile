#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142108880_1 s_1400016d0_33
#define s_142108880_34 s_14000b830_32
#define s_142108880_35 s_14064d710_41

struct s_142108880_32 {
    uint8_t _pad_0x0[564];
    uint8_t f0x234_8;
    uint8_t _pad_0x235[1107];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[1257];
    uint8_t f0xb79_8;
    uint8_t _pad_0xb7a[775];
    uint8_t f0xe81_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142108880_32) == 3714, "");
struct s_142108880_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142108880_33) == 49, "");

struct s_1400016d0_33;

int32_t sub_142108880(uint8_t a1, struct s_142108880_1 *a2);

#ifdef __cplusplus
}
#endif
