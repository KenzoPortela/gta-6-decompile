#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145245200_0 s_14005c400_0
#define s_145245200_33 s_1402ec6e0_33
#define s_145245200_34 s_1402ec6e0_34
#define s_145245200_35 s_1400715f0_33

struct s_145245200_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[26];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145245200_32) == 96, "");

struct class_1466781c0;
struct s_14005c400_0;

int32_t sub_145245200(struct s_145245200_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
