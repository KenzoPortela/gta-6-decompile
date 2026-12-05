#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141985ee0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985ee0_1) == 24, "");
#define s_141985fb0_0 class_1463f0500

struct class_1463f0500;
struct s_141985ee0_1;

extern const uint8_t g_146756f6c[];

int8_t sub_141985fc0(uint32_t a1);
int8_t sub_141985ff0(uint32_t a1);

#ifdef __cplusplus
}
#endif
