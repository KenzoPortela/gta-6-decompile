#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456e63c0_32 s_1406d3150_0
#define s_1456e6ee0_1 s_1406d3150_0
#define s_1456e63c0_1 s_140a25b10_1
#define s_1456e61c0_32 s_140001440_32
#define s_1456e61c0_34 s_1400d0d50_35
#define s_1456e63c0_35 s_140088aa0_34
#define s_1456e63c0_36 s_1402a8140_32
#define s_1456e63c0_38 s_140026960_0
#define s_141c55dc0_0 s_1400016d0_33

struct s_1456e61c0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[232];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e61c0_1) == 248, "");
struct s_1456e61c0_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e61c0_33) == 2352, "");
struct s_1456e6330_2 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[364];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e6330_2) == 736, "");
struct s_1456e63c0_34 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e63c0_34) == 2352, "");
struct s_1456e63c0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e63c0_37) == 16, "");
#define s_1456e63c0_33 class_1462f7170

struct class_146509a90;
struct s_1400016d0_33;
struct s_1456e61c0_1;
struct s_1456e6330_2;
struct s_140a25b10_1;
struct s_1406d3150_0;

void sub_1456e6330(struct s_141c55dc0_0 *a1, void *a2, struct s_1456e6330_2 *a3);
void *sub_1456e6ee0(uint8_t a1, struct s_1456e6ee0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
