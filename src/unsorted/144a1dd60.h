#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a1dd60_1 s_14419c670_1
#define s_144a1dd60_32 s_1419e6300_33
#define s_144a1dd60_35 s_140006c10_32
#define s_144a1df30_32 s_144a1df30_16

struct s_144a1dd60_33 {
    uint8_t _pad_0x0[1191];
    uint8_t f0x4a7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1dd60_33) == 1192, "");
struct s_144a1dd60_34 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1dd60_34) == 288, "");
struct s_144a1df30_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[92];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1df30_1) == 108, "");
struct s_144a1df30_16 {
    uint8_t _pad_0x0[196];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[739];
    uint32_t f0x3a8_32;
    uint32_t f0x3ac_32;
    uint64_t f0x3b0_64;
    uint8_t _pad_0x3b8[20];
    uint32_t f0x3cc_32;
    uint8_t _pad_0x3d0[164];
    uint32_t f0x474_32;
    uint8_t _pad_0x478[44];
    uint8_t f0x4a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1df30_16) == 1189, "");
struct s_144a1e150_1 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1e150_1) == 140, "");

struct s_14419c670_1;
struct s_144a1df30_1;
struct s_144a1df30_16;
struct s_144a1e150_1;

void *sub_144a1dd60(uint32_t a1, struct s_144a1dd60_1 *a2);
struct s_144a1df30_16 *sub_144a1df30(uint32_t a1, struct s_144a1df30_1 *a2);
int8_t sub_144a1e140(void);
void *sub_144a1e150(uint32_t a1, struct s_144a1e150_1 *a2);

#ifdef __cplusplus
}
#endif
