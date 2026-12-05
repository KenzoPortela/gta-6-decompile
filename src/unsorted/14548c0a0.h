#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14548c0a0_0 {
    uint8_t _pad_0x0[560];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[12];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14548c0a0_0) == 584, "");
struct s_14548c0a0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint16_t f0x9c_16;
            uint8_t _pad_0x9e[10];
            uint64_t f0xa8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[154];
            uint8_t f0x9a_8;
            uint8_t f0x9b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14548c0a0_32) == 176, "");
struct s_14548c0a0_33 {
    uint8_t _pad_0x0[2120];
    uint16_t f0x848_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14548c0a0_33) == 2122, "");

struct s_14548c0a0_0;

extern uint32_t g_1490970e8;

void sub_14548c0a0(struct s_14548c0a0_0 *a1);

#ifdef __cplusplus
}
#endif
