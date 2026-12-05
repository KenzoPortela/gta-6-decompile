#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145345b20_0 s_140612720_0
#define s_1453457a0_0 s_14001b8c0_0
#define s_1453457a0_2 s_140105560_49
#define s_1453457a0_3 s_1406e8cd0_34
#define s_145345bf0_0 s_1400044d0_32

struct s_145345bf0_3 {
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[2];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[8];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145345bf0_3) == 136, "");
struct s_145345bf0_32 {
    uint8_t _pad_0x0[364];
    uint8_t f0x16c_8;
    uint8_t _pad_0x16d[3];
    uint32_t f0x170_32;
    uint8_t f0x174_8;
    uint8_t _pad_0x175[3];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[492];
    uint8_t f0x368_8;
    uint8_t _pad_0x369[12];
    uint8_t f0x375_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145345bf0_32) == 886, "");

struct s_14001b8c0_0;
struct s_140105560_49;
struct s_1406e8cd0_34;
struct s_140612720_0;
struct s_1400044d0_32;
struct s_145345bf0_3;

int32_t sub_1453457a0(struct s_1453457a0_0 *a1, void *a2, struct s_1453457a0_2 *a3, struct s_1453457a0_3 *a4, uint32_t a5, uint64_t a6);
int32_t sub_145345b20(struct s_145345b20_0 *a1, void *a2);
int8_t sub_145345bc0(uint32_t a1, uint32_t a2);
int32_t sub_145345be0(uint64_t a1, uint64_t a2);
void sub_145345bf0(struct s_145345bf0_0 *a1, void *a2, void *a3, struct s_145345bf0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
