#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14207ccb0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207ccb0_32) == 20, "");
#define s_14207ccb0_0 class_14652e0f0

struct class_14652e0f0;

void sub_14207ccb0(struct class_14652e0f0 *a1);

#ifdef __cplusplus
}
#endif
