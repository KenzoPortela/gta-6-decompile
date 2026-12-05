#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14501f530_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501f530_2) == 28, "");
#define s_14501f530_0 class_1461ecda0
#define s_14501f530_1 class_1461ecdb0

#define s_14501f530_0 class_1461ecda0
struct class_1461ecda0;
#define s_14501f530_1 class_1461ecdb0
struct class_1461ecdb0;
struct s_14501f530_2;

int8_t sub_14501f530(struct s_14501f530_0 *a1, struct s_14501f530_1 *a2, struct s_14501f530_2 *a3);

#ifdef __cplusplus
}
#endif
