#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14283a410_32 s_1404f6220_32

struct s_14283a410_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[74];
            uint8_t f0x5a_8;
            uint8_t _pad_0x5b[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[90];
            uint16_t f0x5a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283a410_0) == 92, "");

struct s_14283a410_0;

void sub_14283a410(struct s_14283a410_0 *a1);

#ifdef __cplusplus
}
#endif
