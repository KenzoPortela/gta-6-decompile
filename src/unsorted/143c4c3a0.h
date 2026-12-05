#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c4c3a0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4c3a0_0) == 18, "");
struct s_143c4c3a0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4c3a0_1) == 20, "");

struct s_143c4c3a0_0;
struct s_143c4c3a0_1;

extern uint64_t g_146deaef8;
extern uint64_t g_146deafa8;
extern uint64_t g_146deb000;

void sub_143c4c3a0(struct s_143c4c3a0_0 *a1, struct s_143c4c3a0_1 *a2);

#ifdef __cplusplus
}
#endif
