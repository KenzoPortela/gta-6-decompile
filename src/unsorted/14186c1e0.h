#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14186c1e0_1 s_1400016d0_33
#define s_14186c1e0_32 s_14006bfa0_0
#define s_14186c1e0_34 s_140032130_34
#define s_14186c1e0_35 s_14006a8a0_0
#define s_14186c1e0_36 s_140003c30_33
#define s_14186c1e0_37 s_140345810_33
#define s_14186c1e0_38 s_140007de0_32

struct s_14186c1e0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint8_t f0x12_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c1e0_33) == 21, "");

struct s_1400016d0_33;

uint64_t sub_14186c1e0(void *a1, struct s_14186c1e0_1 *a2);

#ifdef __cplusplus
}
#endif
