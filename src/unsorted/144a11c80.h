#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a11c80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[832];
            uint16_t f0x340_16;
            uint8_t _pad_0x342[78];
            uint64_t f0x390_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[832];
            uint32_t f0x340_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a11c80_0) == 920, "");

struct class_1466b6db0;

void sub_144a11c80(struct class_1466b6db0 *a1);

#ifdef __cplusplus
}
#endif
