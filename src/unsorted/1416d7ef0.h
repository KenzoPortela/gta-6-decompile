#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416d7f10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint8_t _pad_0x1c[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint64_t f0x19_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d7f10_0) == 33, "");

struct class_146540c58;

extern const uint8_t g_146540c58[];


#ifdef __cplusplus
}
#endif
