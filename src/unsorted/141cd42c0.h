#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cd42c0_32 s_140004ce0_32
#define s_141cd4380_32 s_1410c9cc0_32
#define s_141cd46a0_32 s_141cd44c0_32
#define s_141cd46a0_33 s_141cd44c0_33
#define s_141cd4880_32 s_141cd44c0_32
#define s_141cd4880_33 s_141cd44c0_33
#define s_141cd4a70_32 s_141cd44c0_32
#define s_141cd4a70_33 s_141cd44c0_33
#define s_141cd50b0_32 s_1402150f0_33

struct s_141cd42c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd42c0_0) == 44, "");
struct s_141cd4480_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[5];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd4480_0) == 38, "");
struct s_141cd44c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[98280];
    uint64_t f0x17ff0_64;
    uint8_t _pad_0x17ff8[16];
    uint64_t f0x18008_64;
    uint64_t f0x18010_64;
    uint32_t f0x18018_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd44c0_0) == 98332, "");
struct s_141cd44c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd44c0_32) == 32, "");
struct s_141cd44c0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[24];
            uint8_t f0x38_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd44c0_33) == 57, "");
struct s_141cd46a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[393192];
    uint64_t f0x5fff0_64;
    uint8_t _pad_0x5fff8[16];
    uint64_t f0x60008_64;
    uint64_t f0x60010_64;
    uint32_t f0x60018_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd46a0_0) == 393244, "");
struct s_141cd4880_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[65472];
    uint64_t f0xffc8_64;
    uint8_t _pad_0xffd0[56];
    uint64_t f0x10008_64;
    uint64_t f0x10010_64;
    uint32_t f0x10018_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd4880_0) == 65564, "");
struct s_141cd4a70_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7632];
    uint64_t f0x1dd8_64;
    uint8_t _pad_0x1de0[40];
    uint64_t f0x1e08_64;
    uint64_t f0x1e10_64;
    uint8_t f0x1e18_8;
    uint8_t _pad_0x1e19[3];
    uint32_t f0x1e1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd4a70_0) == 7712, "");
struct s_141cd4c60_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[24];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd4c60_0) == 208, "");

struct class_1461fd2a8;
struct class_1461fe2f0;
struct s_141cd42c0_0;
struct s_141cd4480_0;
struct s_141cd44c0_0;
struct s_141cd46a0_0;
struct s_141cd4880_0;
struct s_141cd4a70_0;
struct s_141cd4c60_0;

void sub_141cd42c0(struct s_141cd42c0_0 *a1);
struct s_141cd4480_0 *sub_141cd4480(struct s_141cd4480_0 *a1, uint32_t a2);
struct s_141cd44c0_0 *sub_141cd44c0(struct s_141cd44c0_0 *a1);
struct s_141cd46a0_0 *sub_141cd46a0(struct s_141cd46a0_0 *a1);
struct s_141cd4880_0 *sub_141cd4880(struct s_141cd4880_0 *a1);
struct s_141cd4a70_0 *sub_141cd4a70(struct s_141cd4a70_0 *a1);
void sub_141cd4c60(struct s_141cd4c60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
