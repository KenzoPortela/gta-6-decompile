#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e69e70_1 s_142628250_1
#define s_144e69e70_33 s_1402ca680_32

struct s_144e69e70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[4];
            uint16_t f0x8c_16;
            uint16_t f0x8e_16;
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint16_t f0x92_16;
            uint8_t f0x94_8;
            uint8_t f0x95_8;
            uint8_t f0x96_8;
            uint8_t f0x97_8;
            uint8_t _pad_0x98[120];
            uint64_t f0x110_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[150];
            uint16_t f0x96_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e69e70_0) == 280, "");
struct s_144e69e70_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[79];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
    uint8_t _pad_0x92[2];
    uint8_t f0x94_8;
    uint8_t f0x95_8;
    uint8_t _pad_0x96[154];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e69e70_32) == 320, "");

struct s_144e69e70_0;
struct s_142628250_1;

void sub_144e69da0(void *a1, void *a2);
void sub_144e69e70(struct s_144e69e70_0 *a1, struct s_144e69e70_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
