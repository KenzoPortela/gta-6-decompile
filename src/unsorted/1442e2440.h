#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442e24b0_40 s_1400016d0_33
#define s_1442e24b0_36 s_140212fd0_33
#define s_1442e2700_33 s_140212fd0_33
#define s_1442e2b10_33 s_140212fd0_33
#define s_1442e24b0_33 s_140214df0_32
#define s_1442e2700_32 s_140214df0_32
#define s_1442e2b10_32 s_140214df0_32
#define s_1442e2440_1 s_1400095e0_32
#define s_1442e24b0_1 s_1400554e0_0
#define s_1442e24b0_32 s_1400f0f10_33
#define s_1442e2700_0 s_1442e24b0_38
#define s_1442e2b10_0 s_1442e24b0_38
#define s_1442e2e60_0 s_1442e24b0_38
#define s_1442e2fa0_0 s_1442e24b0_38
#define s_1442e3220_0 s_1442e24b0_38
#define s_1442e24b0_39 s_140052c00_37
#define s_1442e24b0_41 s_140057c80_38
#define s_1442e2700_2 s_140423560_37
#define s_1442e2b10_35 s_1442e2700_35
#define s_1442e2700_36 s_140001440_32
#define s_1442e2700_37 s_140003340_34
#define s_1442e2700_38 s_140003340_34
#define s_1442e2b10_2 s_1400643a0_32
#define s_1442e2b10_34 s_14003b570_1
#define s_1442e2b10_36 s_1414e9b80_2
#define s_1442e2b10_37 s_1400065c0_32
#define s_1442e3020_33 s_1442e3020_16
#define s_1442e3190_1 s_1442e3020_16
#define s_1442e32a0_33 s_1442e3020_16
#define s_1442e3020_32 s_140001440_32
#define s_1442e3110_32 s_1403b78f0_0
#define s_1442e3110_33 s_140001440_32
#define s_1442e32a0_32 s_140001440_32
#define s_1442e32a0_34 s_140001440_32
#define s_1442e32a0_35 s_140d9abd0_35
#define s_144db7a60_0 s_140214df0_32
#define s_144faa920_1 s_1400016d0_33

struct s_1442e24b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e24b0_0) == 24, "");
struct s_1442e24b0_35 {
    uint8_t _pad_0x0[555];
    uint8_t f0x22b_8;
    uint8_t _pad_0x22c[1596];
    uint64_t f0x868_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e24b0_35) == 2160, "");
struct s_1442e24b0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[197];
    uint8_t f0xfd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e24b0_37) == 254, "");
struct s_1442e24b0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e24b0_38) == 80, "");
struct s_1442e24b0_42 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e24b0_42) == 56, "");
struct s_1442e24b0_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e24b0_43) == 60, "");
struct s_1442e2700_34 {
    uint8_t _pad_0x0[5716];
    union { uint32_t f0x1654_32; float f0x1654_f32; };
    union { uint32_t f0x1658_32; float f0x1658_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e2700_34) == 5724, "");
struct s_1442e2700_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e2700_35) == 41, "");
struct s_1442e2e20_0 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e2e20_0) == 40, "");
struct s_1442e3020_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[296];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[4];
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[2];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e3020_16) == 333, "");
#define s_1442e24b0_34 class_1462e6510
#define s_1442e2700_1 class_1462e6510
#define s_1442e2b10_1 class_1462e6510

struct class_1462e6510;
struct s_1400095e0_32;
struct s_1442e24b0_0;
struct s_1400554e0_0;
struct s_1442e24b0_38;
#define s_1442e2700_1 class_1462e6510
struct class_1462e6510;
struct s_140423560_37;
struct s_1442e24b0_38;
#define s_1442e2b10_1 class_1462e6510
struct class_1462e6510;
struct s_1400643a0_32;
struct s_1442e2e20_0;
struct s_1442e24b0_38;
struct s_1442e24b0_38;
struct s_1442e3020_16;
struct s_1442e24b0_38;
struct s_140214df0_32;
struct s_1400016d0_33;

void sub_1442e2440(uint64_t a1, struct s_1442e2440_1 *a2, struct s_1442e24b0_1 *a3);
int8_t sub_1442e24b0(struct s_1442e24b0_0 *a1, struct s_1442e24b0_1 *a2);
void sub_1442e2700(struct s_1442e2700_0 *a1, struct s_1442e2700_1 *a2, struct s_1442e2700_2 *a3, uint128_t a4, uint32_t a5);
void sub_1442e2b10(struct s_1442e2b10_0 *a1, struct s_1442e2b10_1 *a2, struct s_1442e2b10_2 *a3, uint128_t a4, uint32_t a5);
float sub_1442e2e20(struct s_1442e2e20_0 *a1);
__regs_t sub_1442e2e60(struct s_1442e2e60_0 *a1, struct class_1462e6510 *a2, float a3, float a4);
void sub_1442e2fa0(struct s_1442e2fa0_0 *a1, uint128_t a2, void *a3);
void sub_1442e3020(struct s_144db7a60_0 *a1, void *a2, float a3, void *a4);
void *sub_1442e3110(void *a1);
int8_t sub_1442e3190(void *a1, struct s_1442e3190_1 *a2, struct s_144faa920_1 *a3);
void sub_1442e3220(struct s_1442e3220_0 *a1, uint128_t a2, void *a3);
void sub_1442e32a0(struct s_144db7a60_0 *a1, void *a2, float a3, void *a4);

#ifdef __cplusplus
}
#endif
