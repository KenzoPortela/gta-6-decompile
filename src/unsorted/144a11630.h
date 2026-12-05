#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a11640_1 s_1400016d0_33
#define s_144a11890_3 s_1400016d0_33
#define s_144a11640_32 s_14025d7f0_35
#define s_144a11640_34 s_140003c30_33
#define s_144a11640_35 s_14006a130_0
#define s_144a11640_36 s_14006a130_0
#define s_144a11890_34 s_14000b0e0_35
#define s_144a11ab0_32 s_14021ce70_0
#define s_144a11af0_32 s_140410080_47
#define s_144a11b40_0 s_1410b7be0_47
#define s_144a11ba0_2 s_14025d7f0_35
#define s_144a11bf0_0 s_1419d00d0_34

struct s_144a11890_32 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[1625];
    uint8_t f0xd61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a11890_32) == 3426, "");
#define s_144a11890_33 class_1463cd390
#define s_144a11640_33 class_1466beb80

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1410b7be0_47;
struct s_14025d7f0_35;
struct s_1419d00d0_34;

void sub_144a11630(void *a1);
int32_t sub_144a11640(uint8_t a1, struct s_144a11640_1 *a2, uint128_t a3, void *a4);
void sub_144a11890(uint8_t a1, uint8_t a2, uint32_t a3, struct s_144a11890_3 *a4, uint64_t a5, uint64_t a6);
int8_t sub_144a11ab0(uint32_t a1, void *a2, void *a3);
int32_t sub_144a11af0(uint32_t a1, uint8_t a2);
uint128_t sub_144a11b40(struct s_144a11b40_0 *a1, void *a2);
uint128_t sub_144a11b70(void *a1, void *a2);
void sub_144a11b90(void *a1);
uint64_t sub_144a11ba0(uint32_t a1, uint64_t a2, struct s_144a11ba0_2 *a3);
void sub_144a11bf0(struct s_144a11bf0_0 *a1);
int8_t sub_144a11c00(void *a1, uint8_t a2);
void sub_144a11c20(uint8_t a1, uint8_t a2, uint32_t a3, struct s_144a11890_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
