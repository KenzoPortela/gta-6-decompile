#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437ac7c0_33 s_140576e10_35
#define s_1437ac7c0_34 s_140001440_32
#define s_1437ac7c0_35 s_14000e2a0_40

struct s_1437ac7c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint16_t f0x2_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ac7c0_0) == 4, "");
struct s_1437ac7c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[272];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[1216];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ac7c0_32) == 1528, "");

struct class_1463fa7c0;
struct s_1437ac7c0_0;

void sub_1437ac7c0(struct s_1437ac7c0_0 *a1, struct class_1463fa7c0 *a2);

#ifdef __cplusplus
}
#endif
