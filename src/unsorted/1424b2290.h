#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424b25a0_0 s_1400016d0_33
#define s_1424b25a0_2 s_1400016d0_33
#define s_1424b3e60_2 s_1400016d0_33
#define s_1424b3e60_32 s_14002cd70_0
#define s_1424b25a0_33 s_1403f3cd0_34
#define s_1424b25a0_34 s_14016a190_32
#define s_1424b25a0_35 s_14006ba10_33
#define s_1424b25a0_38 s_14006ba10_33
#define s_1424b25a0_39 s_14006ba10_33
#define s_1424b25a0_40 s_14006ba10_33
#define s_1424b25a0_41 s_14006ba10_33
#define s_1424b25a0_42 s_14006ba10_33
#define s_1424b3e60_33 s_14000bb80_34
#define s_1424b3e60_34 s_140001830_35
#define s_1424b3e60_35 s_1400dd220_37
#define s_1424b3e60_36 s_14000bb80_34
#define s_1424b3e60_37 s_140001830_35
#define s_1424b3e60_38 s_1401774e0_33
#define s_1424b3e60_39 s_14003aff0_32
#define s_1424b3e60_40 s_1400095a0_32
#define s_1424b3e60_42 s_1400dd220_37
#define s_1424b4ad0_32 s_14000bb80_34
#define s_1424b4ad0_33 s_140001830_35
#define s_1424b4ad0_34 s_14003aff0_32
#define s_1424b4ad0_35 s_1400095a0_32
#define s_1424b4ad0_44 s_1424b4ad0_37
#define s_1424b61b0_0 s_1424b4ad0_37
#define s_1424b4ad0_38 s_1400dd220_37
#define s_1424b4ad0_39 s_14000bb80_34
#define s_1424b4ad0_40 s_140001830_35
#define s_1424b4ad0_41 s_14003aff0_32
#define s_1424b4ad0_42 s_1400095a0_32
#define s_1424b4ad0_43 s_1424b4ad0_36
#define s_1424b4ad0_45 s_1400dd220_37
#define s_1424b4ad0_46 s_1400095e0_35
#define s_1424b4ad0_47 s_1400095e0_35

struct s_1424b25a0_37 {
    uint8_t _pad_0x0[640];
    uint16_t f0x280_16;
    uint16_t f0x282_16;
    uint16_t f0x284_16;
    uint16_t f0x286_16;
    uint16_t f0x288_16;
    uint8_t _pad_0x28a[46];
    uint16_t f0x2b8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424b25a0_37) == 698, "");
struct s_1424b3e60_41 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424b3e60_41) == 80, "");
struct s_1424b4ad0_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424b4ad0_36) == 341, "");
struct s_1424b4ad0_37 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[4];
    uint8_t f0x36_8;
    uint8_t _pad_0x37[101];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[32];
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424b4ad0_37) == 196, "");
#define s_1424b25a0_36 class_1463e5de0
#define s_1424b25a0_32 class_146528800

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1424b4ad0_37;

void sub_1424b2290(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7);
int32_t sub_1424b25a0(struct s_1424b25a0_0 *a1, void *a2, struct s_1424b25a0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint32_t a10);
int32_t sub_1424b3e60(uint64_t a1, uint64_t a2, struct s_1424b3e60_2 *a3, uint8_t a4);
int32_t sub_1424b4ad0(uint64_t a1, struct s_1424b3e60_2 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint8_t a11, uint64_t a12, uint64_t a13, uint32_t a14, uint32_t a15);
int8_t sub_1424b61b0(struct s_1424b61b0_0 *a1);

#ifdef __cplusplus
}
#endif
