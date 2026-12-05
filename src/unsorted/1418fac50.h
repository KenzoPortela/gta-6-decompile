#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418fac50_33 s_1400016d0_33

struct s_1418fac50_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[1];
            uint8_t f0xe_8;
            uint8_t _pad_0xf[16];
            uint8_t f0x1f_8;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fac50_1) == 40, "");
struct s_1418fac50_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[126];
    uint8_t f0xb2_8;
    uint8_t _pad_0xb3[58];
    uint8_t f0xed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fac50_32) == 238, "");
#define s_1418fac50_0 class_146522430

#define s_1418fac50_0 class_146522430
struct class_146522430;
struct s_1418fac50_1;

extern v128_t g_1491ace80;

int32_t sub_1418fac50(struct s_1418fac50_0 *a1, struct s_1418fac50_1 *a2);

#ifdef __cplusplus
}
#endif
