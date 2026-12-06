#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453c7030_32 s_140115100_35

struct s_1453c7030_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[10];
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c7030_0) == 35, "");
struct s_1453c7030_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[304];
            uint64_t f0x130_64;
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[8];
            uint32_t f0x144_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[312];
            uint64_t f0x138_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c7030_33) == 328, "");

struct s_1453c7030_0;

int32_t sub_1453c7030(struct s_1453c7030_0 *a1);

#ifdef __cplusplus
}
#endif
