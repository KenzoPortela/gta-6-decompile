#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412cc0e0_1 s_1402529b0_3
#define s_1412cc0e0_0 s_140003c30_33

struct s_1412cc0e0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint8_t f0x8_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc0e0_32) == 9, "");

struct s_140003c30_33;
struct s_1402529b0_3;

void sub_1412cc0e0(struct s_1412cc0e0_0 *a1, struct s_1412cc0e0_1 *a2);

#ifdef __cplusplus
}
#endif
