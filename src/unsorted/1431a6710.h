#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431a6710_32 s_14004a9e0_33
#define s_1431a6710_33 s_14004a9e0_33
#define s_1431a6710_34 s_14004a9e0_33
#define s_1431a6710_35 s_14004a9e0_33

struct s_1431a6710_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a6710_1) == 24, "");

struct s_1431a6710_1;

extern uint64_t g_146abb1e8;

void sub_1431a6710(void *a1, struct s_1431a6710_1 *a2);

#ifdef __cplusplus
}
#endif
