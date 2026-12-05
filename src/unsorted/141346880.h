#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141346b20_32 s_140007c20_0
#define s_141346b20_36 s_14002ca80_1
#define s_141346880_1 s_14001b020_1
#define s_1413468e0_1 s_140004ce0_1
#define s_1413468e0_33 s_140038aa0_36
#define s_1413468e0_35 s_14001a900_38
#define s_1413468e0_36 s_140003340_34
#define s_1413468e0_37 s_1400095a0_32
#define s_1413468e0_39 s_140166af0_37
#define s_1413468e0_41 s_14001a900_38
#define s_1413468e0_42 s_14001a900_38
#define s_1413468e0_43 s_140003340_34
#define s_141346b20_0 s_140051d40_34
#define s_141346b20_35 s_14001a900_38
#define s_141346b20_37 s_14006bc20_32
#define s_141346b20_38 s_140052c00_37

struct s_1413468e0_32 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[8];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413468e0_32) == 368, "");
struct s_1413468e0_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413468e0_34) == 56, "");
struct s_1413468e0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413468e0_38) == 56, "");
struct s_1413468e0_40 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413468e0_40) == 56, "");
struct s_141346b20_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141346b20_2) == 12, "");
struct s_141346b20_33 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141346b20_33) == 9, "");
struct s_141346b20_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141346b20_34) == 56, "");
#define s_141346b20_1 class_146208640

struct class_146208640;
struct class_146535930;
struct s_14001b020_1;
struct s_140004ce0_1;
struct s_140051d40_34;
#define s_141346b20_1 class_146208640
struct class_146208640;
struct s_141346b20_2;

uint64_t sub_141346b20(struct s_141346b20_0 *a1, struct s_141346b20_1 *a2, struct s_141346b20_2 *a3);

#ifdef __cplusplus
}
#endif
