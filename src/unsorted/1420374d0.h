#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420374d0_34 s_140057c80_38

struct s_1420374d0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[248];
            uint64_t f0x110_64;
            uint16_t f0x118_16;
            uint8_t _pad_0x11a[591];
            uint8_t f0x369_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[19];
            uint8_t f0x13_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420374d0_32) == 874, "");
struct s_1420374d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420374d0_33) == 24, "");
#define s_1420374d0_2 class_1463e5de0

#define s_1420374d0_2 class_1463e5de0
struct class_1463e5de0;
#define s_144ef66b0_0 class_1463e5de0
struct class_1463e5de0;

int8_t sub_1420374d0(struct s_144ef66b0_0 *a1, uint32_t a2, struct s_1420374d0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
