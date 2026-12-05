#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14179d270_1 s_14007d080_36
#define s_14179d2d0_32 s_140244b70_32

struct s_14179d200_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint8_t f0x2c_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179d200_1) == 48, "");
#define s_14179d2d0_0 class_1463cdd30

struct class_1463cdd30;
struct class_14670d520;
struct s_14179d200_1;
struct s_14007d080_36;

void sub_14179d200(struct class_1463cdd30 *a1, struct s_14179d200_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
