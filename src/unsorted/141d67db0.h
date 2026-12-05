#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d680d0_0 s_141d67db0_0
#define s_141d67db0_1 s_1401b6170_1
#define s_141d67db0_32 s_140dda4f0_52
#define s_141d680d0_34 s_140005030_32
#define s_141d68340_0 s_1400fb5b0_0
#define s_141d68340_33 s_1404ecfe0_3
#define s_140b18a90_1 s_1401807d0_0

struct s_141d67db0_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[19];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[16];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[16];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[16];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[16];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[16];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[12];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d67db0_0) == 228, "");
struct s_141d67db0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d67db0_33) == 21, "");
struct s_141d67db0_34 {
    uint8_t _pad_0x0[968];
    uint64_t f0x3c8_64;
    uint32_t f0x3d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d67db0_34) == 980, "");
struct s_141d67db0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d67db0_35) == 16, "");
struct s_141d680d0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d680d0_32) == 21, "");
struct s_141d680d0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d680d0_33) == 24, "");
struct s_141d68340_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d68340_32) == 24, "");

struct s_1401807d0_0;
struct s_141d67db0_0;
struct s_1401b6170_1;
struct s_141d67db0_0;
struct s_1400fb5b0_0;

uint64_t sub_141d67db0(struct s_141d67db0_0 *a1, struct s_141d67db0_1 *a2);
uint64_t sub_141d680d0(struct s_141d680d0_0 *a1);
uint64_t sub_141d68310(struct s_140b18a90_1 *a1, uint32_t a2);
void *sub_141d68340(struct s_141d68340_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
