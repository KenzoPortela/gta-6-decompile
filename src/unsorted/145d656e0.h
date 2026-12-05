#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d656e0_2 s_143608a60_33
#define s_143608a60_33 s_14003aff0_32

struct s_145d656e0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[96];
            uint64_t f0x90_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d656e0_32) == 152, "");

#define s_144ef66b0_0 class_1463e5de0
struct class_1463e5de0;
struct s_14003aff0_32;

int8_t sub_145d656e0(struct s_144ef66b0_0 *a1, uint32_t a2, struct s_145d656e0_2 *a3);

#ifdef __cplusplus
}
#endif
