#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d88030_32 s_1402bc1e0_32
#define s_144d88400_33 s_1402bc1e0_32
#define s_144d88030_34 s_1402bd670_32
#define s_144d88490_33 s_1402bd670_32
#define s_144d88030_0 s_1402bf8d0_44
#define s_144d88080_0 s_1402bf8d0_44
#define s_144d88030_33 s_140596330_39
#define s_144d88080_34 s_140d04670_34
#define s_144d88490_1 s_144d88080_32
#define s_144d88080_33 s_140bd7660_34
#define s_144d88490_32 s_144d88080_33
#define s_144d88080_36 s_1400b5480_35
#define s_144d88080_37 s_141559e50_32
#define s_144d88450_32 s_1400b2080_37
#define s_145490090_1 s_140d5fa90_0

struct s_144d88080_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[240];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[16];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[160];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d88080_32) == 464, "");
struct s_144d88080_35 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d88080_35) == 344, "");
struct s_144d88450_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[88];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d88450_0) == 256, "");
#define s_144d88400_32 class_14663e220
#define s_144d882c0_0 class_14663e700
#define s_144d882c0_2 class_14663e700
#define s_144d882c0_32 class_14663e700

struct s_1402bf8d0_44;
struct s_1402bf8d0_44;
#define s_144d882c0_0 class_14663e700
struct class_14663e700;
#define s_144d882c0_2 class_14663e700
struct class_14663e700;
struct s_144d88450_0;
struct s_144d88080_32;
struct s_140d5fa90_0;

extern const uint8_t g_146741d68[];

void sub_144d88030(struct s_144d88030_0 *a1, void *a2);
uint64_t sub_144d88080(struct s_144d88080_0 *a1, void *a2);
void sub_144d882b0(struct s_144d88490_1 *a1, void *a2, void *a3);
uint64_t sub_144d882c0(struct s_144d882c0_0 *a1, void *a2, struct s_144d882c0_2 *a3, struct s_145490090_1 *a4);
void sub_144d883f0(struct s_144d88450_0 *a1, void *a2);
void sub_144d88400(struct s_144d88450_0 *a1, void *a2);
void *sub_144d88450(struct s_144d88450_0 *a1);
void sub_144d88490(void *a1, struct s_144d88490_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
