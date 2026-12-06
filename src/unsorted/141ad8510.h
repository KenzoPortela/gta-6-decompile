#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ad8510_33 s_1400016d0_33
#define s_141ad8e10_0 s_1400016d0_33
#define s_141ad8e10_45 s_1401807d0_0
#define s_141ad8510_34 s_14165d250_0
#define s_141ad8ab0_2 s_14165d250_0
#define s_141ad9150_0 s_141ad8510_0
#define s_141ad8510_32 s_14003d350_40
#define s_141ad8510_35 s_1400019e0_34
#define s_141ad8ab0_33 s_140003730_35
#define s_141ad8ab0_34 s_140057af0_32
#define s_141ad8ab0_35 s_140003730_35
#define s_141ad8e10_32 s_14039dc10_71
#define s_141ad8e10_34 s_140135120_38
#define s_141ad8e10_35 s_1401eda10_0
#define s_141ad8e10_36 s_14041ab70_38
#define s_141ad8e10_37 s_14003c490_43
#define s_141ad8e10_38 s_140120140_32
#define s_141ad8e10_40 s_140117ee0_0
#define s_141ad8e10_42 s_14000b830_32
#define s_141ad8e10_43 s_140120140_32
#define s_141ad8e10_44 s_140117ee0_0
#define s_14165d250_0 s_140003fc0_0

struct s_141ad8510_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[132];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[516];
    uint32_t f0x2ac_32;
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[24];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[4];
    uint64_t f0x2d8_64;
    uint32_t f0x2e0_32;
    uint8_t f0x2e4_8;
    uint8_t f0x2e5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad8510_0) == 742, "");
struct s_141ad8ab0_32 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[35];
    uint8_t f0x7b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad8ab0_32) == 124, "");
struct s_141ad8e10_33 {
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad8e10_33) == 356, "");
struct s_141ad8e10_39 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad8e10_39) == 120, "");
struct s_141ad8e10_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad8e10_41) == 40, "");

struct s_141ad8510_0;
struct s_140003fc0_0;
struct s_1400016d0_33;
struct s_141ad8510_0;

extern uint32_t g_1478a34d4;
extern uint8_t g_1478a3554[];
extern uint8_t g_1478a3556[];
extern uint32_t g_14aaeb6f0;

int32_t sub_141ad8510(struct s_141ad8510_0 *a1, uint8_t a2, uint32_t a3);
int32_t sub_141ad8a60(struct s_141ad8e10_0 *a1, uint32_t a2);
uint64_t sub_141ad8a70(uint32_t a1);
int32_t sub_141ad8ab0(uint32_t a1, uint32_t a2, struct s_141ad8ab0_2 *a3);
uint64_t sub_141ad8d40(void *a1, void *a2, uint8_t a3);
int32_t sub_141ad8e10(struct s_141ad8e10_0 *a1, uint32_t a2, uint8_t a3);
void sub_141ad9150(struct s_141ad9150_0 *a1);

#ifdef __cplusplus
}
#endif
