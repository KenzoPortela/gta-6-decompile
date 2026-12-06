#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d90f90_0 s_144980910_0
#define s_144d914b0_0 s_144980910_0
#define s_144d914b0_32 s_144d90f90_32
#define s_144d91050_0 s_14410a2d0_33
#define s_144d91110_1 s_140594db0_1
#define s_144d91110_3 s_140095400_0
#define s_144d91110_32 s_14432c550_37
#define s_144d91310_0 s_14410a2d0_33
#define s_144d91350_1 s_140594db0_1
#define s_144d91350_32 s_14432c550_37

struct s_144d90f90_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d90f90_32) == 80, "");
struct s_144d91030_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[452];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d91030_0) == 584, "");
struct s_144d91030_16 {
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d91030_16) == 84, "");
struct s_144d91110_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[272];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[176];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d91110_0) == 584, "");
struct s_144d91350_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[272];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[176];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d91350_0) == 584, "");

struct s_144980910_0;
struct s_144d91030_0;
struct s_144d91030_16;
struct s_14410a2d0_33;
struct s_144d91110_0;
struct s_140594db0_1;
struct s_140095400_0;
struct s_14410a2d0_33;
struct s_144d91350_0;
struct s_140594db0_1;
struct s_144980910_0;

void sub_144d90f90(struct s_144d90f90_0 *a1);
struct s_144d91030_16 *sub_144d91030(struct s_144d91030_0 *a1);
void sub_144d91050(struct s_144d91050_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7);
uint64_t sub_144d91110(struct s_144d91110_0 *a1, struct s_144d91110_1 *a2, uint64_t a3, struct s_144d91110_3 *a4);
uint64_t sub_144d91310(struct s_144d91310_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_144d91350(struct s_144d91350_0 *a1, struct s_144d91350_1 *a2, uint32_t a3, void *a4);
void sub_144d914b0(struct s_144d914b0_0 *a1);

#ifdef __cplusplus
}
#endif
