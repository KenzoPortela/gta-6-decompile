#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d66670_0 s_1401f45a0_32
#define s_141d66670_34 s_1400095e0_32
#define s_141d66670_35 s_14041bc50_35
#define s_141d66670_36 s_140072420_39
#define s_141d66670_37 s_14041bc50_35
#define s_141d66670_38 s_140817c70_0
#define s_141d66670_39 s_1400095e0_32
#define s_141d66670_40 s_14020a340_34

struct s_141d66670_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d66670_32) == 24, "");
struct s_141d66670_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d66670_33) == 24, "");
struct s_141d66670_41 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d66670_41) == 24, "");

struct s_1401f45a0_32;

void sub_141d66670(struct s_141d66670_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
