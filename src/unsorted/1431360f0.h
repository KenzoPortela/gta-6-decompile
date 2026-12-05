#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431360f0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[120];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[7];
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[139];
            uint8_t f0x8b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431360f0_0) == 144, "");

struct class_146703e10;

int8_t sub_1431360f0(struct class_146703e10 *a1);

#ifdef __cplusplus
}
#endif
