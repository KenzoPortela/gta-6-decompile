#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c00d0_38 s_140004430_0
#define s_1413c00d0_44 s_140032520_39
#define s_1413c00d0_32 s_140001550_32
#define s_1413c00d0_33 s_140003a10_33
#define s_1413c00d0_36 s_140003a10_33
#define s_1413c00d0_37 s_140003a10_33
#define s_1413c00d0_39 s_140003a10_33
#define s_1413c00d0_40 s_140003a10_33
#define s_1413c00d0_41 s_140003a10_33
#define s_1413c00d0_43 s_1401218b0_32
#define s_1413c00d0_45 s_140003a10_33
#define s_1413c00d0_46 s_140003a10_33
#define s_1413c00d0_47 s_140003a10_33
#define s_1413c00d0_48 s_140003a10_33
#define s_1413c00d0_49 s_140003a10_33
#define s_1413c00d0_50 s_140003a10_33
#define s_1413c00d0_51 s_140003a10_33
#define s_1413c00d0_52 s_140003a10_33
#define s_1413c00d0_53 s_140003a10_33
#define s_1413c00d0_54 s_140003a10_33
#define s_1413c00d0_55 s_140003a10_33
#define s_1413c00d0_56 s_140003a10_33
#define s_1413c00d0_57 s_140003a10_33
#define s_1413c00d0_58 s_140003a10_33
#define s_1413c00d0_59 s_140003a10_33
#define s_1413c00d0_60 s_140003a10_33
#define s_1413c00d0_61 s_140003a10_33
#define s_1413c00d0_62 s_140003a10_33

struct s_1413c00d0_34 {
    uint8_t _pad_0x0[2424];
    uint32_t f0x978_32;
    uint8_t f0x97c_8;
    uint8_t _pad_0x97d[2307];
    uint8_t f0x1280_8;
    uint8_t _pad_0x1281[7];
    uint64_t f0x1288_64;
    uint8_t f0x1290_8;
    uint8_t _pad_0x1291[3];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c00d0_34) == 4784, "");
struct s_1413c00d0_35 {
    uint8_t _pad_0x0[74592];
    uint64_t f0x12360_64;
    uint8_t f0x12368_8;
    uint8_t _pad_0x12369[3];
    uint8_t f0x1236c_8;
    uint8_t _pad_0x1236d[1];
    uint16_t f0x1236e_16;
    uint8_t _pad_0x12370[8];
    uint16_t f0x12378_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c00d0_35) == 74618, "");
struct s_1413c00d0_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c00d0_42) == 48, "");

extern const uint8_t g_1463fa3d0[];

void sub_1413c00d0(uint32_t a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
