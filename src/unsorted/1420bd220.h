#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420bd220_1 s_14002dec0_36
#define s_1420bd220_33 s_140001440_32
#define s_1420bd220_36 s_1420bcb80_37
#define s_1420bd220_37 s_141777370_32

struct s_1420bd220_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bd220_32) == 32, "");
struct s_1420bd220_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bd220_34) == 40, "");
struct s_1420bd220_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bd220_35) == 48, "");
struct s_1420bd220_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bd220_38) == 40, "");
struct s_1420bd220_39 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bd220_39) == 48, "");

struct s_14002dec0_36;

int32_t class_1465d90f0__vf4(uint64_t a1, struct s_1420bd220_1 *a2);

#ifdef __cplusplus
}
#endif
