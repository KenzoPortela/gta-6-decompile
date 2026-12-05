#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145832d20_0 s_141aeb1c0_0
#define s_145832d20_33 s_142401340_34
#define s_145832ed0_0 s_1400095e0_32
#define s_145832ed0_32 s_142401340_33

struct s_145832d20_32 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[1];
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145832d20_32) == 47, "");
struct s_145832ed0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[43];
            uint32_t f0x2b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145832ed0_2) == 47, "");

struct s_141aeb1c0_0;
struct s_1400095e0_32;
struct s_145832ed0_2;

uint64_t sub_145832d20(struct s_145832d20_0 *a1, uint32_t a2);
void *sub_145832ed0(struct s_145832ed0_0 *a1, void *a2, struct s_145832ed0_2 *a3);

#ifdef __cplusplus
}
#endif
