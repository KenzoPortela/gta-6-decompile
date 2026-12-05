#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f4d380_37 s_140004430_0
#define s_144f4d380_42 s_140006660_38
#define s_144f4d380_2 s_1401d77d0_1
#define s_144f4dbc0_0 s_1401d77d0_1
#define s_144f4d380_0 s_1443c6070_36
#define s_144f4d380_38 s_1443c67c0_38
#define s_144f4d380_43 s_144e7e620_41
#define s_144f4d380_44 s_144e7e620_42
#define s_144f4d380_16 s_144e7e620_16
#define s_144f4d380_32 s_140001550_32
#define s_144f4d380_34 s_140007210_32
#define s_144f4d380_35 s_140003a10_33
#define s_144f4d380_36 s_140003a10_33
#define s_144f4d380_40 s_140003a10_33
#define s_144f4d380_41 s_144e7e620_39
#define s_144f4d380_45 s_144e7e620_42
#define s_144f4d380_46 s_140003a10_33
#define s_144f4d380_47 s_140003a10_33
#define s_144f4d380_48 s_140003a10_33
#define s_144f4d380_49 s_140003a10_33
#define s_144f4d380_50 s_140003a10_33
#define s_144f4d380_51 s_140003a10_33
#define s_144f4d380_52 s_140003a10_33
#define s_144f4d380_53 s_140003a10_33

struct s_144f4d380_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4d380_33) == 72, "");
struct s_144f4d380_39 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3167];
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
    uint64_t f0xc78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4d380_39) == 3200, "");

#define s_140055e50_0 class_146202ec0
struct class_146202ec0;
struct s_1443c6070_36;
struct s_144e7e620_16;
struct s_1401d77d0_1;
struct s_1401d77d0_1;

struct s_144f4d380_16 *sub_144f4d380(struct s_144f4d380_0 *a1, uint64_t a2, struct s_144f4d380_2 *a3, uint32_t a4, uint8_t a5);
void sub_144f4dbc0(struct s_144f4dbc0_0 *a1, uint32_t a2);
void sub_144f4dc00(struct s_140055e50_0 *a1);

#ifdef __cplusplus
}
#endif
