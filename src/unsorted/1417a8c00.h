#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417a8c10_1 s_1403222f0_0
#define s_1417a8e40_1 s_140004850_16
#define s_1417a8e40_32 s_1401279b0_32
#define s_1417a8e40_33 s_1401279b0_32
#define s_1417a8f40_2 s_1400f3720_50
#define s_1417a8f40_34 s_140192a50_32
#define s_1417a8f40_36 s_1401279b0_32
#define s_1417a8f40_37 s_1401279b0_32

struct s_1417a8e40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8e40_0) == 40, "");
struct s_1417a8f40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8f40_0) == 28, "");
struct s_1417a8f40_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[12];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8f40_32) == 36, "");
struct s_1417a8f40_33 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[616];
    uint64_t f0x380_64;
    uint32_t f0x388_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8f40_33) == 908, "");
struct s_1417a8f40_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8f40_35) == 56, "");

struct s_1403222f0_0;
struct s_1417a8e40_0;
struct s_140004850_16;
struct s_1417a8f40_0;
struct s_1400f3720_50;
struct s_14544bea0_1;

void sub_1417a8c00(void *a1, struct s_1417a8c10_1 *a2);
void sub_1417a8c10(void *a1, struct s_1417a8c10_1 *a2);
void sub_1417a8e40(struct s_1417a8e40_0 *a1, struct s_1417a8e40_1 *a2);
void sub_1417a8f40(struct s_1417a8f40_0 *a1, struct s_14544bea0_1 *a2, struct s_1417a8f40_2 *a3);

#ifdef __cplusplus
}
#endif
