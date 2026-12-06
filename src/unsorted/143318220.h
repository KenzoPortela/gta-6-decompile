#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143318b50_0 s_143312f20_0
#define s_143318bc0_0 s_143312f20_0
#define s_143318220_32 s_1401616d0_32
#define s_143318220_33 s_1401616d0_32
#define s_143318220_34 s_140049890_33
#define s_143318220_36 s_1401616d0_32
#define s_143318220_37 s_1401616d0_32
#define s_143318220_38 s_1401616d0_32
#define s_143318220_39 s_140231120_104
#define s_143312f20_0 s_14160a7b0_32

struct s_143318220_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[143];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[68];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[12];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[12];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[48];
    uint16_t f0x138_16;
    uint8_t f0x13a_8;
    uint8_t _pad_0x13b[77];
    uint8_t f0x188_8;
    uint8_t _pad_0x189[119];
    uint8_t f0x200_8;
    uint8_t _pad_0x201[119];
    uint8_t f0x278_8;
    uint8_t _pad_0x279[119];
    uint8_t f0x2f0_8;
    uint8_t _pad_0x2f1[119];
    uint8_t f0x368_8;
    uint8_t _pad_0x369[119];
    uint8_t f0x3e0_8;
    uint8_t _pad_0x3e1[119];
    uint8_t f0x458_8;
    uint8_t _pad_0x459[79];
    uint8_t f0x4a8_8;
    uint8_t _pad_0x4a9[79];
    uint8_t f0x4f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143318220_0) == 1273, "");
struct s_143318220_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
            uint16_t f0x1c_16;
            uint8_t f0x1e_8;
            uint8_t f0x1f_8;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[1];
            uint8_t f0x22_8;
            uint8_t f0x23_8;
            uint8_t _pad_0x24[4];
            uint8_t f0x28_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[4];
            uint16_t f0x20_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143318220_1) == 41, "");
struct s_143318220_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143318220_35) == 40, "");

struct s_143318220_0;
struct s_143318220_1;
struct s_14160a7b0_32;
struct s_14160a7b0_32;

void sub_143318220(struct s_143318220_0 *a1, struct s_143318220_1 *a2);
void sub_143318ae0(uint32_t a1, uint32_t a2);
int8_t sub_143318b50(struct s_143318b50_0 *a1, uint16_t a2);
int32_t sub_143318bc0(struct s_143318bc0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
