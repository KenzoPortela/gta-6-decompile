#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144985170_32 s_140001440_32
#define s_144db7a60_0 s_140214df0_32

struct s_144985170_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144985170_1) == 27, "");
struct s_144985170_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144985170_33) == 7864, "");
struct s_144985170_34 {
    uint8_t _pad_0x0[1420];
    union { uint32_t f0x58c_32; float f0x58c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144985170_34) == 1424, "");

struct s_144985170_1;
struct s_140214df0_32;

void sub_144985170(struct s_144db7a60_0 *a1, struct s_144985170_1 *a2);

#ifdef __cplusplus
}
#endif
