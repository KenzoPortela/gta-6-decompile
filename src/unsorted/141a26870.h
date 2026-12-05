#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a26870_1 s_1400016d0_33
#define s_141a26870_2 s_1400016d0_33
#define s_141a26a10_0 s_1400016d0_33
#define s_141a26a10_1 s_1400016d0_33
#define s_141a26a10_36 s_1400016d0_33
#define s_141a27030_0 s_1400016d0_33
#define s_141a27030_1 s_1400016d0_33
#define s_141a26a10_41 s_14003c8e0_0
#define s_141a26a10_50 s_140073c90_0
#define s_141a26a10_2 s_140102410_32
#define s_141a26a10_32 s_140001550_32
#define s_141a26a10_35 s_140001440_32
#define s_141a26a10_37 s_1405fdec0_35
#define s_141a26a10_40 s_1408706e0_42
#define s_141a26a10_43 s_1401004e0_38
#define s_141a26a10_46 s_1401004e0_35
#define s_141a26a10_47 s_140003a10_33
#define s_141a26a10_48 s_140003fc0_33
#define s_141a26a10_49 s_140003a10_33
#define s_141a26a10_51 s_1401004e0_36
#define s_141a26a10_52 s_140003a10_33
#define s_141a27030_2 s_1401a7e00_35
#define s_141a27030_32 s_14051e650_33
#define s_141a27030_35 s_140004850_16

struct s_141a26a10_33 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a26a10_33) == 7952, "");
struct s_141a26a10_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[784];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a26a10_34) == 840, "");
struct s_141a26a10_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a26a10_38) == 48, "");
struct s_141a26a10_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a26a10_39) == 24, "");
struct s_141a26a10_42 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[44];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a26a10_42) == 260, "");
struct s_141a26a10_44 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[232];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a26a10_44) == 300, "");
struct s_141a26a10_45 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a26a10_45) == 320, "");
struct s_141a26a10_53 {
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64;
    uint16_t f0x390_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a26a10_53) == 914, "");
struct s_141a27030_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a27030_33) == 52, "");
struct s_141a27030_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a27030_34) == 40, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140102410_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1401a7e00_35;

extern uint8_t g_1499a8154[];
extern uint8_t g_1499a8161;

int32_t sub_141a26870(uint32_t a1, struct s_141a26870_1 *a2, struct s_141a26870_2 *a3, struct s_141a26a10_2 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8);
int32_t sub_141a26a10(struct s_141a26a10_0 *a1, struct s_141a26a10_1 *a2, struct s_141a26a10_2 *a3, void *a4, uint64_t a5);
int32_t sub_141a27030(struct s_141a27030_0 *a1, struct s_141a27030_1 *a2, struct s_141a27030_2 *a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
