#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1432e5590_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[69];
            uint8_t f0x99_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[81];
            uint8_t f0x51_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e5590_0) == 154, "");

struct s_1432e5590_0;

int8_t sub_1432e5590(struct s_1432e5590_0 *a1);

#ifdef __cplusplus
}
#endif
