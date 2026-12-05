#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14389e0a0_0 s_140001440_32
#define s_14389e0a0_32 s_140001550_32
#define s_14389e0a0_33 s_140003a10_33
#define s_14389e0a0_34 s_140038eb0_34
#define s_14389e0a0_36 s_1434feaf0_33
#define s_14389e0a0_37 s_1400fabc0_32
#define s_14389e0a0_38 s_1400bdef0_34
#define s_14389e0a0_39 s_140003c30_33

struct s_14389e0a0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[14];
            uint8_t f0x224_8;
            uint8_t _pad_0x225[331];
            union { uint32_t f0x370_32; float f0x370_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14389e0a0_35) == 884, "");

#define s_1402ca230_0 class_1461bf888
struct class_1461bf888;
struct s_140001440_32;

uint64_t sub_14389e0a0(struct s_14389e0a0_0 *a1, struct s_1402ca230_0 *a2);

#ifdef __cplusplus
}
#endif
