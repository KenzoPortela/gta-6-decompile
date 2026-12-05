#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145201e60_1 s_1400016d0_33
#define s_1452020c0_0 s_145201e60_0
#define s_145201e60_32 s_140001550_32
#define s_145201e60_33 s_140003a10_33
#define s_145201e60_34 s_140003fc0_33
#define s_145201e60_35 s_140003a10_33
#define s_145201e60_37 s_140003730_35
#define s_145201e60_38 s_140001440_34
#define s_145201e60_40 s_14002eb40_36
#define s_1452020c0_32 s_140001440_34

struct s_145201e10_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[10];
    uint8_t f0xae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145201e10_1) == 175, "");
struct s_145201e60_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[48];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[2];
            uint8_t f0xaa_8;
            uint8_t _pad_0xab[5];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[167];
            uint64_t f0xa7_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145201e60_0) == 196, "");
struct s_145201e60_36 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145201e60_36) == 144, "");
struct s_145201e60_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145201e60_39) == 48, "");
#define s_145201e10_0 class_1463445a0
#define s_1452020c0_1 class_1464029b0

struct class_1463445a0;
struct s_145201e10_1;
struct s_145201e60_0;
struct s_1400016d0_33;
struct s_145201e60_0;
#define s_1452020c0_1 class_1464029b0
struct class_1464029b0;

void sub_145201e10(struct class_1463445a0 *a1, struct s_145201e10_1 *a2);
struct s_145201e60_0 *sub_145201e60(struct s_145201e60_0 *a1, struct s_145201e60_1 *a2, struct s_1452020c0_1 *a3);
void sub_1452020c0(struct s_1452020c0_0 *a1, struct s_1452020c0_1 *a2);

#ifdef __cplusplus
}
#endif
