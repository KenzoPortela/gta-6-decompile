#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b5540_37 s_14012eab0_32
#define s_1416b5540_41 s_14012eab0_32
#define s_1416b5540_35 s_1406d1780_2
#define s_1416b49f0_0 s_1406d1780_3
#define s_1416b4bd0_0 s_1406d1780_3
#define s_1416b4ce0_0 s_1406d1780_3
#define s_1416b4da0_0 s_1406d1780_3
#define s_1416b5000_0 s_1406d1780_3
#define s_1416b5260_0 s_1406d1780_3
#define s_1416b5540_0 s_1406d1780_3
#define s_1416b4bd0_32 s_140e69ee0_32
#define s_1416b4da0_32 s_140e69ee0_32
#define s_1416b5000_32 s_140e69ee0_32
#define s_1416b5260_32 s_140e69ee0_32
#define s_1416b5540_32 s_140e69ee0_32
#define s_1416b4ea0_0 s_141598e00_0
#define s_1416b4cc0_32 s_140080b90_33
#define s_1416b4d80_16 s_14011d5f0_32
#define s_1416b4d80_32 s_14011d5f0_32
#define s_1416b5260_33 s_1402570f0_32
#define s_1416b5260_34 s_1412c0200_0
#define s_1416b5540_34 s_14012eb00_34
#define s_1416b5540_39 s_14012eb00_34
#define s_141598e00_0 s_140003fc0_0

struct s_1416b4ca0_32 {
    uint8_t _pad_0x0[581];
    uint8_t f0x245_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b4ca0_32) == 582, "");
struct s_1416b4ea0_32 {
    uint8_t _pad_0x0[580];
    uint8_t f0x244_8;
    uint8_t f0x245_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b4ea0_32) == 582, "");
struct s_1416b5540_33 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint8_t f0x138_8;
    uint8_t _pad_0x139[71];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b5540_33) == 392, "");
struct s_1416b5540_38 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b5540_38) == 392, "");
#define s_1416b5540_36 class_1462f8a10
#define s_1416b5540_40 class_1462f8a10

struct class_1465f6400;
struct s_14011d5f0_32;
struct s_140003fc0_0;
struct s_1406d1780_3;
struct s_1406d1780_3;

int8_t sub_1416b4ca0(uint8_t a1);
void sub_1416b4cc0(void);
uint64_t sub_1416b4d10(void *a1, void *a2, uint64_t a3, uint128_t a4);
struct s_1416b4d80_16 *sub_1416b4d80(void);
int32_t sub_1416b4ea0(struct s_1416b4ea0_0 *a1);
int32_t sub_1416b5000(struct s_1416b5000_0 *a1, uint8_t a2);
int8_t sub_1416b5260(struct s_1416b5260_0 *a1);

#ifdef __cplusplus
}
#endif
