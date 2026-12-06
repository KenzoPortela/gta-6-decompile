#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d8dcd0_0 s_144980910_0
#define s_144d8c380_33 s_140001550_33
#define s_144d8c380_34 s_140001550_33
#define s_144d8c380_35 s_140003730_35
#define s_144d8c380_36 s_140050480_35
#define s_144d8c8f0_0 s_144d8c6e0_0
#define s_144d8c9f0_0 s_144d8c6e0_0
#define s_144d8cc40_0 s_144d8c6e0_0
#define s_144d8d2a0_0 s_144d8c6e0_0
#define s_144d8c8f0_32 s_144d8c6e0_32
#define s_144d8c9f0_32 s_144d8c6e0_32
#define s_144d8cc40_32 s_144d8c6e0_32
#define s_144d8d2a0_32 s_144d8c6e0_32
#define s_144d8c6e0_33 s_140007b80_0
#define s_144d8c8f0_33 s_144d8c6e0_33
#define s_144d8c9f0_33 s_144d8c6e0_33
#define s_144d8cc40_33 s_144d8c6e0_33
#define s_144d8c6e0_34 s_140050480_35
#define s_144d8cc40_35 s_140007b80_0
#define s_144d8dbf0_0 s_144d8dac0_0
#define s_144d8dac0_33 s_140003c30_33
#define s_144d8dbf0_3 s_1401180c0_34
#define s_144d8dcd0_16 s_140095400_0
#define s_144d8dcd0_32 s_140095400_0
#define s_144d8dd20_33 s_14005c700_43
#define s_144d8e270_0 s_144d8de70_0
#define s_144d8e270_32 s_144d8de70_32
#define s_144d8de70_33 s_140007b80_0

struct s_144d8c380_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[164];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[48];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[88];
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[52];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8c380_0) == 568, "");
struct s_144d8c380_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8c380_32) == 96, "");
struct s_144d8c6e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[300];
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[48];
            uint32_t f0x190_32;
            uint8_t _pad_0x194[44];
            uint32_t f0x1c0_32;
            uint8_t _pad_0x1c4[40];
            uint32_t f0x1ec_32;
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[4];
            uint8_t f0x1f8_8;
            uint8_t _pad_0x1f9[3];
            uint32_t f0x1fc_32;
            uint8_t _pad_0x200[40];
            uint64_t f0x228_64;
            uint64_t f0x230_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[504];
            uint32_t f0x1f8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8c6e0_0) == 568, "");
struct s_144d8c6e0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8c6e0_32) == 96, "");
struct s_144d8cc40_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8cc40_34) == 48, "");
struct s_144d8d330_32 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[72];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8d330_32) == 152, "");
struct s_144d8dac0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8dac0_0) == 32, "");
struct s_144d8dac0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[460];
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[48];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8dac0_32) == 568, "");
struct s_144d8dd20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[340];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[48];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[44];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[40];
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[52];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8dd20_0) == 568, "");
struct s_144d8dd20_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8dd20_32) == 52, "");
struct s_144d8dd20_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8dd20_34) == 49, "");
struct s_144d8de70_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[300];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[48];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[44];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[56];
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[40];
    uint64_t f0x228_64;
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8de70_0) == 568, "");
struct s_144d8de70_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8de70_32) == 52, "");

struct s_144d8c380_0;
struct s_144d8c6e0_0;
struct s_144d8c6e0_0;
struct s_144d8c6e0_0;
struct s_144d8c6e0_0;
struct s_144d8c6e0_0;
struct s_144d8dac0_0;
struct s_144d8dac0_0;
struct s_1401180c0_34;
struct s_144980910_0;
struct s_144d8dd20_0;
struct s_144d8de70_0;
struct s_144d8de70_0;

extern const uint8_t g_14674ae80[];
extern const uint8_t g_14674aec0[];

int32_t sub_144d8c380(struct s_144d8c380_0 *a1);
int32_t sub_144d8c6e0(struct s_144d8c6e0_0 *a1, void *a2);
int8_t sub_144d8c8f0(struct s_144d8c8f0_0 *a1, void *a2);
int32_t sub_144d8c9f0(struct s_144d8c9f0_0 *a1, void *a2);
int8_t sub_144d8cc40(struct s_144d8cc40_0 *a1, void *a2);
int8_t sub_144d8d2a0(struct s_144d8d2a0_0 *a1);
void sub_144d8d330(void *a1, uint8_t a2, uint32_t a3, void *a4);
int8_t sub_144d8dac0(struct s_144d8dac0_0 *a1, uint32_t a2, int32_t a3, int32_t a4);
int32_t sub_144d8dbf0(struct s_144d8dbf0_0 *a1, uint64_t a2, int64_t a3, struct s_144d8dbf0_3 *a4, uint32_t a5);
void sub_144d8dcd0(struct s_144d8dcd0_0 *a1);
int32_t sub_144d8dd20(struct s_144d8dd20_0 *a1);
int32_t sub_144d8de70(struct s_144d8de70_0 *a1, void *a2);
int8_t sub_144d8e270(struct s_144d8e270_0 *a1);

#ifdef __cplusplus
}
#endif
