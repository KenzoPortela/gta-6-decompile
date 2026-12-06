#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e23100_32 s_140026890_0
#define s_144e23100_33 s_140026890_0
#define s_144e23100_35 s_140118050_0

struct s_144e23100_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[16];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e23100_34) == 48, "");
#define s_144e23100_0 class_1465e71e0

struct class_1465e71e0;

uint64_t sub_144e23100(struct class_1465e71e0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
