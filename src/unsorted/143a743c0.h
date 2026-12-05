#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a743c0_0 s_14005c4d0_32
#define s_143a743c0_46 s_14005c700_36
#define s_143a743c0_50 s_14005c700_36
#define s_143a743c0_51 s_14005c700_37
#define s_143a743c0_33 s_1402a1900_1
#define s_143a743c0_37 s_1402a1900_1
#define s_143a743c0_42 s_1402a1900_1
#define s_143a743c0_44 s_1402a1900_1
#define s_143a757b0_1 s_1402a1900_1
#define s_143a743c0_32 s_140001550_32
#define s_143a743c0_34 s_140003340_34
#define s_143a743c0_36 s_140003c30_33
#define s_143a743c0_39 s_14005c700_37
#define s_143a743c0_40 s_140037f30_1
#define s_143a743c0_41 s_140003a10_33
#define s_143a743c0_43 s_140003340_34
#define s_143a743c0_45 s_1400b87a0_0
#define s_143a743c0_47 s_140003c30_33
#define s_143a743c0_48 s_140becc00_33
#define s_143a743c0_49 s_14025e1e0_0
#define s_143a743c0_52 s_1400b87a0_0
#define s_143a743c0_53 s_140003c30_33
#define s_143a743c0_54 s_140003340_34
#define s_143a743c0_55 s_140003340_34
#define s_143a743c0_56 s_140becc00_33
#define s_143a757b0_34 s_14005c700_37
#define s_143a757b0_35 s_140037f30_1
#define s_143a757b0_36 s_1400065c0_32
#define s_143a75890_32 s_14003aff0_32
#define s_143a75890_33 s_140096f50_167
#define s_143a75900_33 s_14005d3e0_34
#define s_143a75900_34 s_14005c700_37
#define s_143a75970_32 s_140050480_35
#define s_143a75970_33 s_140050480_35
#define s_144e9fbf0_0 s_1407e9e30_0

struct s_143a743c0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[60];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a743c0_35) == 81, "");
struct s_143a743c0_38 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a743c0_38) == 160, "");
struct s_143a757b0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a757b0_0) == 52, "");
struct s_143a757b0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a757b0_32) == 160, "");
struct s_143a757b0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a757b0_33) == 160, "");
struct s_143a75890_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a75890_0) == 52, "");
struct s_143a75900_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a75900_0) == 32, "");
struct s_143a75900_2 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a75900_2) == 6, "");
struct s_143a75900_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[40];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a75900_32) == 204, "");
struct s_143a75970_0 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a75970_0) == 232, "");
struct s_143a75970_1 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a75970_1) == 232, "");

struct s_14005c4d0_32;
struct s_143a757b0_0;
struct s_1402a1900_1;
struct s_143a75890_0;
struct s_143a75900_0;
struct s_143a75900_2;
struct s_143a75970_0;
struct s_143a75970_1;
struct s_1407e9e30_0;

extern const uint8_t g_146176830[];

int32_t sub_143a743c0(struct s_143a743c0_0 *a1, struct s_144e9fbf0_0 *a2);
struct s_143a757b0_0 *sub_143a757b0(struct s_143a757b0_0 *a1, struct s_143a757b0_1 *a2, void *a3, uint32_t a4);
void *sub_143a75890(struct s_143a75890_0 *a1, void *a2);
int8_t sub_143a75900(struct s_143a75900_0 *a1, uint64_t a2, struct s_143a75900_2 *a3);
uint64_t sub_143a75960(uint32_t a1, int32_t a2, uint32_t a3, uint8_t a4);
int8_t sub_143a75970(struct s_143a75970_0 *a1, struct s_143a75970_1 *a2);

#ifdef __cplusplus
}
#endif
