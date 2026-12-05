#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142854ae0_35 s_1400016d0_33
#define s_142854fe0_1 s_1400016d0_33
#define s_142854fe0_32 s_14011c5a0_0
#define s_1428547d0_35 s_14012eab0_0
#define s_142854940_35 s_14012eab0_0
#define s_142854a10_33 s_14012eab0_0
#define s_142854ae0_0 s_14012eab0_0
#define s_142854ae0_33 s_14012eab0_0
#define s_142854ae0_32 s_14012eab0_32
#define s_142854fe0_0 s_14012eab0_32
#define s_1428547d0_33 s_1403c1950_0
#define s_1428547d0_34 s_14000b5b0_33
#define s_142854890_32 s_14000b5b0_33
#define s_142854940_33 s_1403c1950_0
#define s_142854940_34 s_14000b5b0_33
#define s_142854a10_34 s_14000b5b0_33
#define s_142854ae0_34 s_140001440_34
#define s_142854ae0_36 s_1404d4da0_42
#define s_142854ae0_37 s_1404d4da0_42
#define s_142854ae0_41 s_14004cb50_0
#define s_142854ae0_43 s_14001a900_38
#define s_142854ae0_44 s_140001440_32
#define s_142855050_32 s_140001440_32
#define s_142855050_34 s_14008e140_35
#define s_142855050_35 s_140080cb0_32
#define s_142855050_36 s_140001440_32
#define s_1406ca320_0 s_1400016d0_33

struct s_1428547d0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428547d0_32) == 72, "");
struct s_142854890_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142854890_33) == 72, "");
struct s_142854890_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[164];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[248];
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142854890_34) == 436, "");
struct s_142854940_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142854940_32) == 72, "");
struct s_142854a10_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142854a10_32) == 72, "");
struct s_142854ae0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142854ae0_39) == 16, "");
struct s_142854ae0_40 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142854ae0_40) == 96, "");
struct s_142854ae0_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142854ae0_42) == 48, "");
struct s_142854ae0_45 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142854ae0_45) == 48, "");
struct s_142855050_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142855050_33) == 4232, "");
struct s_142855050_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142855050_37) == 48, "");
#define s_142854ae0_38 class_1461f6560
#define s_1428547d0_0 class_1462f89b0
#define s_142854890_0 class_1462f89b0
#define s_142854940_0 class_1462f89b0
#define s_142854a10_0 class_1462f89b0
#define s_142854a10_35 class_1462f8a10
#define s_142854690_32 class_146628a10

struct class_1462f89b0;
struct class_1462f8a40;
struct s_1400016d0_33;
struct s_140c06c60_0;
struct s_14012eab0_0;
struct s_1400016d0_33;

extern const uint8_t g_1461628e0[];
extern const uint8_t g_1462f89b0[];

void sub_1428547d0(struct class_1462f89b0 *a1);
void sub_142854890(struct class_1462f89b0 *a1);
void sub_142854940(struct class_1462f89b0 *a1);
void sub_142854a10(struct class_1462f89b0 *a1);
int32_t sub_142854ae0(struct s_142854ae0_0 *a1);
int8_t sub_142855050(struct s_1406ca320_0 *a1);
struct s_140c06c60_0 *sub_142855100(struct s_140c06c60_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
