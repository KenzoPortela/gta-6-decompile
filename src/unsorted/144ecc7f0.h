#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ecc940_1 s_1403441f0_0
#define s_144ecc890_1 s_144ecc890_0

struct s_144ecc890_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[8];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecc890_0) == 40, "");
struct s_144ecc940_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint16_t f0x1e_16;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecc940_0) == 52, "");
#define s_144ecc8f0_0 class_1461ecdb0

struct s_144ecc890_0;
struct s_144ecc890_0;
#define s_144ecc8f0_0 class_1461ecdb0
struct class_1461ecdb0;
struct s_144ecc940_0;
struct s_1403441f0_0;

extern const uint8_t g_14674e29c[];

void sub_144ecc7f0(struct s_144ecc940_0 *a1, struct s_144ecc940_1 *a2, uint32_t a3, uint8_t a4);
uint64_t sub_144ecc800(uint64_t a1, uint64_t a2, uint64_t a3);
uint64_t sub_144ecc830(uint64_t a1, uint32_t a2);
uint64_t sub_144ecc890(struct s_144ecc890_0 *a1, struct s_144ecc890_1 *a2);
uint64_t sub_144ecc8f0(struct s_144ecc8f0_0 *a1);
void sub_144ecc940(struct s_144ecc940_0 *a1, struct s_144ecc940_1 *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
