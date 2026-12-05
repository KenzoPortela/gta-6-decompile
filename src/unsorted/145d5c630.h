#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d5c630_32 s_1400016d0_33
#define s_145d5c630_0 s_1405a1bb0_0

struct s_145d5c630_34 {
    uint8_t _pad_0x0[1088];
    uint8_t f0x440_8;
    uint8_t _pad_0x441[1];
    uint8_t f0x442_8;
    uint8_t _pad_0x443[3493];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d5c630_34) == 4592, "");
struct s_145d5c630_35 {
    uint8_t _pad_0x0[10091];
    uint8_t f0x276b_8;
    uint8_t _pad_0x276c[692];
    uint32_t f0x2a20_32;
    uint8_t _pad_0x2a24[4];
    uint8_t f0x2a28_8;
    uint8_t _pad_0x2a29[27];
    uint32_t f0x2a44_32;
    uint8_t _pad_0x2a48[4];
    uint32_t f0x2a4c_32;
    uint8_t f0x2a50_8;
    uint8_t _pad_0x2a51[31];
    uint8_t f0x2a70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d5c630_35) == 10865, "");
#define s_145d5c630_33 class_1463e5de0

struct s_1405a1bb0_0;

int32_t sub_145d5c630(struct s_145d5c630_0 *a1);

#ifdef __cplusplus
}
#endif
