#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454d0ec0_34 s_1401279b0_32

struct s_1454d0ec0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[64];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d0ec0_32) == 168, "");
struct s_1454d0ec0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[100];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[96];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d0ec0_33) == 152, "");

extern uint8_t g_149ce48e8;

void sub_1454d0ec0(void);

#ifdef __cplusplus
}
#endif
