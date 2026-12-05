#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e4af00_0 s_14003a9f0_0
#define s_144e4b690_2 s_144e4af00_2
#define s_144e4af00_32 s_140001550_32
#define s_144e4b690_32 s_144e4af00_33
#define s_144e4af00_34 s_140003a10_33
#define s_144e4af00_36 s_140014c60_34
#define s_144e4af00_38 s_140003a10_33
#define s_144e4af00_40 s_140395c70_33
#define s_144e4af00_41 s_14000c2f0_34
#define s_144e4af00_42 s_140003a10_33
#define s_144e4b690_33 s_140040120_33
#define s_144e4b690_34 s_140040120_33
#define s_144e4b690_35 s_140040120_33
#define s_144e4b690_36 s_140040120_33
#define s_144e4b690_37 s_140446940_37
#define s_144e4b690_39 s_140007210_32
#define s_144e4b690_40 s_140446940_37
#define s_144e4b690_42 s_140007210_32
#define s_144e4b690_43 s_140446940_37
#define s_144e4b690_45 s_140007210_32
#define s_144e4b690_46 s_140446940_37
#define s_144e4b690_48 s_140007210_32
#define s_14003a9f0_0 s_140003fc0_0

struct s_144e4af00_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4af00_2) == 165, "");
struct s_144e4af00_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[92];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4af00_33) == 137, "");
struct s_144e4af00_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4af00_35) == 48, "");
struct s_144e4af00_37 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4af00_37) == 92, "");
struct s_144e4af00_39 {
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4af00_39) == 1912, "");
struct s_144e4b690_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4b690_1) == 112, "");
struct s_144e4b690_3 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4b690_3) == 112, "");
struct s_144e4b690_38 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4b690_38) == 72, "");
struct s_144e4b690_41 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4b690_41) == 72, "");
struct s_144e4b690_44 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4b690_44) == 72, "");
struct s_144e4b690_47 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4b690_47) == 72, "");

struct s_140003fc0_0;
struct s_144e4af00_2;
struct s_144e4b690_1;
struct s_144e4af00_2;
struct s_144e4b690_3;

extern uint16_t g_148f02db6;
extern uint8_t g_148f02dc8[];

void sub_144e4af00(struct s_144e4af00_0 *a1, uint32_t a2, struct s_144e4af00_2 *a3, struct s_144e4b690_1 *a4, uint64_t a5);
uint64_t sub_144e4b630(uint32_t a1, uint64_t a2);
int8_t sub_144e4b650(uint8_t a1);
void *sub_144e4b670(void *a1, uint64_t a2);
void sub_144e4b690(uint32_t a1, struct s_144e4b690_1 *a2, struct s_144e4b690_2 *a3, struct s_144e4b690_3 *a4);

#ifdef __cplusplus
}
#endif
