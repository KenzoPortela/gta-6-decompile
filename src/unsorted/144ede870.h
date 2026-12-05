#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ede870_32 s_140007210_32
#define s_144ede8d0_33 s_1400f63f0_32
#define s_144edea60_0 s_140090e10_37
#define s_144edea80_0 s_140067900_33
#define s_144edea80_33 s_140003ab0_36
#define s_144edea80_34 s_14143e300_32
#define s_144edea80_35 s_140007210_32
#define s_144edeba0_33 s_14043b7d0_35
#define s_144edeba0_34 s_14202bf60_37
#define s_144edeba0_35 s_1401516f0_0
#define s_144edeba0_36 s_140527560_0
#define s_144edeba0_37 s_140014c60_34
#define s_144edeba0_38 s_144edeba0_32
#define s_144edeee0_0 s_140003a10_33

struct s_144ede8d0_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ede8d0_32) == 240, "");
struct s_144edea80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144edea80_32) == 25, "");
struct s_144edeba0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[235];
    uint8_t f0xfc_8;
    uint8_t _pad_0xfd[9];
    uint16_t f0x106_16;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[126];
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint64_t f0x194_64;
    uint32_t f0x19c_32;
    uint8_t f0x1a0_8;
    uint8_t _pad_0x1a1[23];
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144edeba0_0) == 452, "");
struct s_144edeba0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32824];
    uint8_t f0x8060_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144edeba0_32) == 32865, "");
struct s_144edef10_0 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[22];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144edef10_0) == 72, "");
#define s_144ede870_0 class_14633b850
#define s_144ede8d0_0 class_14633b850
#define s_144edef10_1 class_14633b850

struct class_14633b850;
#define s_144ede8d0_0 class_14633b850
struct class_14633b850;
struct s_140090e10_37;
struct s_140067900_33;
struct s_144edeba0_0;
struct s_140003a10_33;
struct s_144edef10_0;

uint64_t sub_144ede870(struct class_14633b850 *a1, void *a2);
int32_t sub_144ede8d0(struct s_144ede8d0_0 *a1, uint64_t a2);
int8_t sub_144edea60(struct s_144edea60_0 *a1);
int32_t sub_144edea80(struct s_144edea80_0 *a1, void *a2, uint8_t a3);
int8_t sub_144edeb80(void *a1, uint8_t a2);
void sub_144edeba0(struct s_144edeba0_0 *a1);
void *sub_144edeed0(void);
int8_t sub_144edeee0(struct s_144edeee0_0 *a1);
int8_t sub_144edeef0(uint32_t a1, uint8_t a2);
int32_t sub_144edef10(struct s_144edef10_0 *a1, struct class_14633b850 *a2);

#ifdef __cplusplus
}
#endif
