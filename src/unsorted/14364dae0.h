#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14364dae0_1 s_14002dec0_36
#define s_14364dae0_35 s_1404ecec0_1
#define s_14364dae0_38 s_14055bb20_37

struct s_14364dae0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364dae0_32) == 32, "");
struct s_14364dae0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364dae0_33) == 40, "");
struct s_14364dae0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364dae0_34) == 48, "");
struct s_14364dae0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364dae0_36) == 40, "");
struct s_14364dae0_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364dae0_37) == 48, "");

struct s_14002dec0_36;

uint64_t class_146483610__vf4(uint64_t a1, struct s_14364dae0_1 *a2);

#ifdef __cplusplus
}
#endif
