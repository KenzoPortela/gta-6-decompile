#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447a3830_34 s_14002ca80_1
#define s_1447a3830_3 s_1421129a0_3
#define s_1447a3830_32 s_1400095a0_32

struct s_1447a3830_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[5556];
            uint8_t f0x15e8_8;
            uint8_t _pad_0x15e9[7];
            uint8_t f0x15f0_8;
            uint8_t _pad_0x15f1[539];
            uint32_t f0x180c_32;
            uint32_t f0x1810_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a3830_1) == 6164, "");
#define s_1447a3830_33 class_146208640

struct s_1447a3830_1;
struct s_1421129a0_3;

uint64_t class_146337070__vf5(uint64_t a1, struct s_1447a3830_1 *a2, uint64_t a3, struct s_1447a3830_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
