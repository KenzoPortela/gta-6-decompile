#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14531c4a0_35 s_1405d8060_0
#define s_14531c4a0_38 s_1405d8060_32
#define s_14531c4a0_42 s_1405d8060_33
#define s_14531d810_0 s_140e5f1b0_37
#define s_14531d810_32 s_140e5f1b0_41
#define s_14531c4a0_32 s_140001550_32
#define s_14531c4a0_36 s_140003a10_33
#define s_14531c4a0_37 s_1403a9fa0_1
#define s_14531c4a0_43 s_14003d350_38
#define s_14531c4a0_44 s_140003a10_33
#define s_14531c9a0_1 s_140050480_35
#define s_14531ca20_1 s_1407ccb30_0
#define s_14531d860_3 s_14531ca20_3
#define s_14531ca20_32 s_140003ab0_36
#define s_14531ca20_33 s_140007210_32
#define s_14531ca20_34 s_140e5f1b0_36
#define s_14531ca20_35 s_1401811e0_34
#define s_14531ca20_36 s_1401457e0_35
#define s_14531ca20_37 s_1401457e0_35
#define s_14531ca20_38 s_1400c87d0_33
#define s_14531ca20_39 s_1400c87d0_33
#define s_14531ca20_40 s_1400c87d0_33
#define s_14531ca20_41 s_1400c87d0_33
#define s_14531d860_0 s_14531ca20_43
#define s_14531d7f0_0 s_140003ab0_36
#define s_14531d810_2 s_140050480_35

struct s_14531c4a0_33 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531c4a0_33) == 46328, "");
struct s_14531c4a0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[3];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint8_t f0x88_8;
    uint8_t f0x89_8;
    uint8_t f0x8a_8;
    uint8_t f0x8b_8;
    uint8_t f0x8c_8;
    uint8_t f0x8d_8;
    uint8_t f0x8e_8;
    uint8_t f0x8f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531c4a0_34) == 144, "");
struct s_14531c4a0_39 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531c4a0_39) == 64, "");
struct s_14531c4a0_40 {
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[20];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531c4a0_40) == 45, "");
struct s_14531c4a0_41 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531c4a0_41) == 100, "");
struct s_14531c9a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531c9a0_0) == 11, "");
struct s_14531c9a0_32 {
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531c9a0_32) == 108, "");
struct s_14531ca20_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[5];
    uint8_t f0x32_8;
    uint8_t _pad_0x33[1];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531ca20_0) == 60, "");
struct s_14531ca20_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2];
            uint16_t f0x2_16;
            uint8_t _pad_0x4[2];
            uint8_t f0x6_8;
            uint8_t _pad_0x7[5];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531ca20_3) == 16, "");
struct s_14531ca20_42 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531ca20_42) == 16, "");
struct s_14531ca20_43 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531ca20_43) == 20, "");
struct s_14531d810_1 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[11];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531d810_1) == 60, "");
struct s_14531d860_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[27];
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531d860_1) == 52, "");
struct s_14531d860_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[19];
            uint8_t f0x2b_8;
            uint8_t _pad_0x2c[4];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[1];
            uint8_t f0x32_8;
            uint8_t _pad_0x33[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531d860_2) == 52, "");

struct s_14531c9a0_0;
struct s_140050480_35;
struct s_14531ca20_0;
struct s_1407ccb30_0;
struct s_14531ca20_3;
struct s_140003ab0_36;
struct s_140e5f1b0_37;
struct s_14531d810_1;
struct s_140050480_35;
struct s_14531ca20_43;
struct s_14531d860_1;
struct s_14531d860_2;
struct s_14531ca20_3;

extern uint8_t g_148d7abc8[];
extern uint64_t g_148d7abd8;
extern uint8_t g_148d7abe9[];
extern uint8_t g_148d7abea[];

void sub_14531c4a0(void);
int8_t sub_14531c9a0(struct s_14531c9a0_0 *a1, struct s_14531c9a0_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint8_t a6);
int32_t sub_14531ca20(struct s_14531ca20_0 *a1, struct s_14531ca20_1 *a2, uint64_t a3, struct s_14531ca20_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
int8_t sub_14531d7f0(struct s_14531d7f0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4);
void *sub_14531d810(struct s_14531d810_0 *a1, struct s_14531d810_1 *a2, struct s_14531d810_2 *a3);
int8_t sub_14531d860(struct s_14531d860_0 *a1, struct s_14531d860_1 *a2, struct s_14531d860_2 *a3, struct s_14531d860_3 *a4);

#ifdef __cplusplus
}
#endif
