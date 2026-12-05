#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ac1460_35 s_1400016d0_33
#define s_141ac1460_40 s_140117d30_32
#define s_141ac1460_33 s_1400095a0_32
#define s_141ac1460_34 s_1400cb1a0_38
#define s_141ac1460_37 s_140057c80_38
#define s_141ac1460_39 s_140001440_32
#define s_141ac1460_41 s_140001440_34
#define s_141ac1460_42 s_140001440_34
#define s_141ac1460_43 s_14004cb50_0
#define s_141ac1460_44 s_1400f9c40_32
#define s_141ac1460_45 s_140001440_32
#define s_141ac1460_46 s_140082b10_32
#define s_141ac1460_47 s_140007de0_32
#define s_141ac1460_49 s_140001440_32
#define s_1453752a0_1 s_1406b7c10_1
#define s_1406b7c10_1 s_1402c5990_0

struct s_141ac1460_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac1460_32) == 282, "");
struct s_141ac1460_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac1460_36) == 24, "");
struct s_141ac1460_38 {
    uint8_t _pad_0x0[192];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[644];
    uint8_t f0x348_8;
    uint8_t _pad_0x349[3];
    uint8_t f0x34c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac1460_38) == 845, "");
struct s_141ac1460_48 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[48];
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[6];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[48];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[22];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[116];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac1460_48) == 360, "");
#define s_141ac1410_32 class_1466597a0
#define s_141ac1460_1 class_1466e4b60

#define s_1417880e0_0 class_1462e6510
struct class_1462e6510;
#define s_141ac1460_1 class_1466e4b60
struct class_1466e4b60;
struct s_1402c5990_0;

int32_t sub_141ac1410(struct s_1417880e0_0 *a1, struct s_141ac1460_1 *a2, void *a3, uint32_t a4);
void *sub_141ac1460(void *a1, struct s_141ac1460_1 *a2, void *a3, uint32_t a4);
void sub_141ac1ca0(void *a1, struct s_1453752a0_1 *a2);
void sub_141ac1cb0(void *a1, void *a2);
void sub_141ac1cc0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
