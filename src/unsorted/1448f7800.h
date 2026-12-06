#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448f7800_51 s_140034e90_1
#define s_1448f7800_56 s_140075a70_38
#define s_1448f7800_34 s_140096f50_37
#define s_1448f7800_36 s_1400720b0_38
#define s_1448f7800_38 s_140168500_37
#define s_1448f7800_39 s_140003340_34
#define s_1448f7800_40 s_140086830_45
#define s_1448f7800_41 s_1400095e0_35
#define s_1448f7800_42 s_1400095e0_35
#define s_1448f7800_43 s_140086830_45
#define s_1448f7800_44 s_140086830_45
#define s_1448f7800_45 s_140086830_45
#define s_1448f7800_46 s_140218410_32
#define s_1448f7800_48 s_1444f5f50_33
#define s_1448f7800_50 s_1400720b0_38
#define s_1448f7800_52 s_140086830_45
#define s_1448f7800_53 s_140003340_34
#define s_1448f7800_54 s_140086830_45
#define s_1448f7800_55 s_140086830_45
#define s_1448f7800_57 s_14001bfc0_32

struct s_1448f7800_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[24];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448f7800_1) == 72, "");
struct s_1448f7800_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[1];
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448f7800_32) == 54, "");
struct s_1448f7800_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448f7800_33) == 64, "");
struct s_1448f7800_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448f7800_35) == 40, "");
struct s_1448f7800_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[35];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[25];
    uint8_t f0x8b_8;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448f7800_37) == 144, "");
struct s_1448f7800_47 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448f7800_47) == 152, "");
struct s_1448f7800_49 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448f7800_49) == 40, "");

struct class_1466985d0;
struct s_1448f7800_1;

extern const uint8_t g_14676e8c8[];


#ifdef __cplusplus
}
#endif
