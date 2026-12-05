#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418edd50_0 s_140d44ff0_0
#define s_1418edf50_0 s_140040120_33

struct s_1418edd90_0 {
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[52];
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[8];
    uint64_t f0x298_64;
    uint16_t f0x2a0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edd90_0) == 674, "");
struct s_1418edd90_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edd90_1) == 26, "");
struct s_1418edd90_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[840];
            uint32_t f0x348_32;
            uint8_t _pad_0x34c[60];
            uint32_t f0x388_32;
            uint32_t f0x38c_32;
            uint8_t _pad_0x390[8];
            uint8_t f0x398_8;
            uint8_t _pad_0x399[3];
            uint8_t f0x39c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[904];
            uint64_t f0x388_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edd90_2) == 925, "");
struct s_1418edd90_32 {
    uint8_t _pad_0x0[2955];
    uint8_t f0xb8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edd90_32) == 2956, "");

struct s_140d44ff0_0;
struct s_1418edd90_0;
struct s_1418edd90_1;
struct s_1418edd90_2;
struct s_140040120_33;

void sub_1418edd50(struct s_1418edd50_0 *a1, struct s_1418edd90_2 *a2);
__regs_t sub_1418edd90(struct s_1418edd90_0 *a1, struct s_1418edd90_1 *a2, struct s_1418edd90_2 *a3);
void *sub_1418edf50(struct s_1418edf50_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
