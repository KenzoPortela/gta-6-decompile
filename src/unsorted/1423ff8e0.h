#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424004c0_0 s_1409d8bb0_32
#define s_142401290_0 s_141aeb1c0_0
#define s_142401ca0_0 s_141aeb1c0_0
#define s_142400130_0 s_140003fc0_0
#define s_142400670_0 s_140026830_32
#define s_142400c80_0 s_140003fc0_0
#define s_142400c80_1 s_140003fc0_0
#define s_142400fa0_1 s_142400fa0_0
#define s_142401000_0 s_140003fc0_0
#define s_142401000_32 s_1411166d0_1
#define s_142401ca0_32 s_140090890_32
#define s_142401ca0_33 s_14032a8a0_32
#define s_142401ca0_34 s_14032a8a0_32
#define s_142401de0_0 s_140210970_34
#define s_142401df0_3 s_142401340_0
#define s_142401ff0_0 s_142401340_0
#define s_142401ff0_1 s_142401340_0
#define s_142401ff0_2 s_142401340_1

struct s_1424004c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424004c0_32) == 24, "");
struct s_142400590_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142400590_0) == 108, "");
struct s_1424005f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[6];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint32_t f0x48_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424005f0_0) == 92, "");
struct s_142400810_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142400810_32) == 40, "");
struct s_142400fa0_0 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint64_t f0x24_64;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142400fa0_0) == 47, "");
struct s_142401230_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142401230_0) == 16, "");
struct s_142401340_0 {
    union {
        struct __attribute__((packed)) {
            union { uint64_t f0x0_64; double f0x0_f64; };
            uint8_t _pad_0x8[24];
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[43];
            uint32_t f0x2b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142401340_0) == 47, "");
struct s_142401340_1 {
    union {
        struct __attribute__((packed)) {
            union { uint64_t f0x0_64; double f0x0_f64; };
            uint8_t _pad_0x8[28];
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[43];
            uint32_t f0x2b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142401340_1) == 47, "");
struct s_142401340_32 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint32_t f0xb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142401340_32) == 15, "");
struct s_142401340_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad_0xc[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint32_t f0xb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142401340_33) == 15, "");
struct s_142401340_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[43];
            uint32_t f0x2b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142401340_34) == 47, "");
struct s_142401ca0_1 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint16_t f0x2d_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142401ca0_1) == 47, "");

struct s_140003fc0_0;
struct s_1409d8bb0_32;
struct s_142400590_0;
struct s_1424005f0_0;
struct s_140026830_32;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_142400fa0_0;
struct s_142400fa0_0;
struct s_140003fc0_0;
struct s_142401230_0;
struct s_141aeb1c0_0;
struct s_142401340_0;
struct s_142401340_1;
struct s_141aeb1c0_0;
struct s_142401ca0_1;
struct s_140210970_34;
struct s_142401340_0;
struct s_142401340_0;
struct s_142401340_0;
struct s_142401340_1;

extern uint64_t g_14ab45c08;
extern uint32_t g_14ab45c10;
extern uint64_t g_14ab45c18;
extern uint64_t g_14ab45c20;
extern uint32_t g_14ab45c28;
extern uint64_t g_14ab45c30;
extern uint64_t g_14ab45c38;
extern uint32_t g_14ab45c40;
extern uint64_t g_14ab45c48;
extern uint32_t g_14ab45c74;

void sub_1423ff8e0(void);
void sub_1423ffea0(void);
void sub_142400120(void);
void sub_142400130(struct s_142400130_0 *a1);
void sub_1424004c0(struct s_1424004c0_0 *a1);
void sub_142400590(struct s_142400590_0 *a1);
void sub_1424005f0(struct s_1424005f0_0 *a1);
void sub_142400670(struct s_142400670_0 *a1, uint32_t a2, uint32_t a3);
void sub_142400810(uint32_t a1);
void sub_142400c80(struct s_142400c80_0 *a1, struct s_142400c80_1 *a2);
struct s_142400fa0_0 *sub_142400fa0(struct s_142400fa0_0 *a1, struct s_142400fa0_1 *a2);
void sub_142401000(struct s_142401000_0 *a1, uint32_t a2);
void sub_142401230(struct s_142401230_0 *a1, uint32_t a2);
void sub_142401290(struct s_142401290_0 *a1);
void sub_142401340(struct s_142401340_0 *a1, struct s_142401340_1 *a2, int64_t a3);
void sub_142401ca0(struct s_142401ca0_0 *a1, struct s_142401ca0_1 *a2);
void sub_142401de0(struct s_142401de0_0 *a1, uint8_t a2);
int32_t sub_142401df0(void *a1, int64_t a2, uint64_t a3, struct s_142401df0_3 *a4);
void sub_142401ff0(struct s_142401ff0_0 *a1, struct s_142401ff0_1 *a2, struct s_142401ff0_2 *a3);
void sub_142402210(void);

#ifdef __cplusplus
}
#endif
