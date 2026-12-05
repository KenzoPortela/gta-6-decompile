#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445137e0_3 s_14007c4d0_32
#define s_1445137e0_33 s_14059fc70_1
#define s_144513e70_33 s_140001440_34
#define s_144513e70_34 s_14059fc70_1
#define s_1445141e0_32 s_14020a340_34
#define s_1445141e0_33 s_14020a340_34
#define s_1445141e0_34 s_1402c6290_90
#define s_1445141e0_35 s_14020a340_34
#define s_1445141e0_36 s_1400ce2c0_32
#define s_1445141e0_37 s_1402d6d20_33

struct s_144513ad0_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[2];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[11];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144513ad0_0) == 76, "");
struct s_144513e70_32 {
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[64];
    uint8_t f0x148_8;
    uint8_t _pad_0x149[7];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144513e70_32) == 340, "");
struct s_1445141e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[2];
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445141e0_0) == 132, "");
#define s_1445141e0_38 class_14648d780
#define s_1445141e0_39 class_14648d780
#define s_1445137e0_32 class_1464de9c0

struct s_141aef2b0_0;
struct s_14007c4d0_32;
struct s_144513ad0_0;
struct s_1445141e0_0;

int32_t sub_144513750(uint32_t a1, void *a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint32_t a7, uint8_t a8);
int32_t sub_1445137e0(void *a1, uint32_t a2, void *a3, struct s_1445137e0_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint8_t a9);
int32_t sub_144513ad0(struct s_144513ad0_0 *a1);
void sub_144513bd0(void *a1, struct s_141aef2b0_0 *a2);
void sub_144513cf0(uint32_t a1, void *a2);
void sub_144513d60(uint32_t a1, void *a2);
int32_t sub_144513dd0(uint32_t a1, void *a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9);
int32_t sub_144513e70(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint8_t a9, uint8_t a10);
int32_t sub_1445141e0(struct s_1445141e0_0 *a1);

#ifdef __cplusplus
}
#endif
