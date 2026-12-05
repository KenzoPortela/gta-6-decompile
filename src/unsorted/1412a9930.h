#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412a9930_0 s_140300240_0
#define s_1412a9930_36 s_140d2beb0_32
#define s_1412a9930_33 s_1412a9930_32
#define s_1412a9930_35 s_140006c10_32
#define s_1412a9930_37 s_140001440_32
#define s_1412a9930_38 s_140051d40_34

struct s_1412a9930_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint32_t f0x58_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a9930_32) == 108, "");
struct s_1412a9930_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a9930_34) == 24, "");

struct s_140300240_0;

extern uint32_t g_1492e32e8;
extern uint8_t g_1492e32ec[];

void sub_1412a9930(struct s_1412a9930_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
