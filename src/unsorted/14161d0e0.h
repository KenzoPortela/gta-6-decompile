#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14161d140_32 s_1400016d0_33
#define s_14161d310_35 s_1400016d0_33
#define s_14161d770_3 s_1400016d0_33
#define s_14161d310_34 s_140253370_38
#define s_14161d770_2 s_140253370_38
#define s_14161d0e0_32 s_140a5bdf0_0
#define s_14161d140_1 s_140a5bdf0_0
#define s_14161d140_33 s_140050480_35
#define s_14161d140_34 s_1401d04d0_50
#define s_14161d310_33 s_14003aff0_32
#define s_14161d310_36 s_140001000_32
#define s_14161d310_37 s_140001000_32
#define s_14161d310_38 s_140082570_33
#define s_14161d310_41 s_140082570_33
#define s_14161d5f0_0 s_140357c70_33
#define s_14161d610_39 s_14010e990_37
#define s_14161d770_32 s_140082570_33
#define s_14161d770_34 s_140231120_104
#define s_14161d770_36 s_1402c4b00_0
#define s_140253370_38 s_140051d40_34

struct s_14161d0e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d0e0_0) == 16, "");
struct s_14161d140_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d140_0) == 20, "");
struct s_14161d310_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[324];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[48];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[16];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[16];
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
    uint8_t _pad_0x1fc[44];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d310_32) == 560, "");
struct s_14161d310_39 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d310_39) == 304, "");
struct s_14161d310_40 {
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d310_40) == 132, "");
struct s_14161d310_42 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d310_42) == 304, "");
struct s_14161d310_43 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d310_43) == 132, "");
struct s_14161d610_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d610_32) == 48, "");
struct s_14161d610_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d610_33) == 40, "");
struct s_14161d610_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d610_34) == 156, "");
struct s_14161d610_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d610_35) == 156, "");
struct s_14161d610_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d610_36) == 48, "");
struct s_14161d610_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d610_37) == 156, "");
struct s_14161d610_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d610_38) == 40, "");
struct s_14161d770_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint16_t f0x50_16;
            uint8_t _pad_0x52[6];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint8_t f0x68_8;
            uint8_t f0x69_8;
            uint8_t f0x6a_8;
            uint8_t f0x6b_8;
            uint8_t f0x6c_8;
            uint32_t f0x6d_32;
            uint8_t f0x71_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint32_t f0x68_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d770_0) == 114, "");
struct s_14161d770_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d770_33) == 304, "");
struct s_14161d770_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d770_35) == 40, "");

struct s_14161d0e0_0;
struct s_14161d140_0;
struct s_140a5bdf0_0;
struct s_140357c70_33;
struct s_14161d770_0;
struct s_140051d40_34;
struct s_1400016d0_33;
struct s_14574bca0_1;

void sub_14161d0e0(struct s_14161d0e0_0 *a1, void *a2, uint64_t a3, uint64_t a4);
__regs_t sub_14161d140(struct s_14161d140_0 *a1, struct s_14161d140_1 *a2);
void sub_14161d310(void *a1, void *a2);
void sub_14161d5f0(struct s_14161d5f0_0 *a1, struct s_14574bca0_1 *a2);
int8_t sub_14161d610(uint64_t a1);
struct s_14161d770_0 *sub_14161d770(struct s_14161d770_0 *a1, void *a2, struct s_14161d770_2 *a3, struct s_14161d770_3 *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint32_t a12, uint64_t a13);

#ifdef __cplusplus
}
#endif
