#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a8860_32 s_1400016d0_33
#define s_1436a8ed0_38 s_1400016d0_33
#define s_1436a8ed0_37 s_1402ee3f0_37
#define s_1436a8860_33 s_14014da20_44
#define s_1436a8860_35 s_140073f60_0
#define s_1436a8860_36 s_1402eee60_35
#define s_1436a8860_38 s_140003340_34
#define s_1436a8860_39 s_140001440_32
#define s_1436a8860_40 s_140102500_35
#define s_1436a8860_41 s_1404f6530_35
#define s_1436a8860_42 s_140001440_32
#define s_1436a8860_43 s_1401a7c70_34
#define s_1436a8860_44 s_140001440_34
#define s_1436a8860_45 s_14007cb10_32
#define s_1436a8860_46 s_140001440_32
#define s_1436a8860_47 s_14007cb10_32
#define s_1436a8860_48 s_140101490_33
#define s_1436a8e40_1 s_140001440_32
#define s_1436a8e40_33 s_14000b5b0_33
#define s_1436a8ed0_32 s_140001440_32
#define s_1436a8ed0_33 s_140003c30_33
#define s_1436a8ed0_34 s_140da1fb0_47
#define s_1436a8ed0_35 s_1407c8610_34
#define s_1436a8ed0_36 s_1401f7500_49
#define s_1436a8ed0_40 s_14089ba40_40

struct s_1436a8860_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a8860_1) == 24, "");
struct s_1436a8860_34 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a8860_34) == 4224, "");
struct s_1436a8860_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[23959];
            uint32_t f0x5da8_32;
            uint8_t _pad_0x5dac[4];
            uint32_t f0x5db0_32;
            uint8_t _pad_0x5db4[268];
            uint8_t f0x5ec0_8;
            uint8_t _pad_0x5ec1[1];
            uint8_t f0x5ec2_8;
            uint8_t _pad_0x5ec3[193];
            uint32_t f0x5f84_32;
            uint8_t _pad_0x5f88[27920];
            uint64_t f0xcc98_64;
            uint8_t _pad_0xcca0[32];
            uint8_t f0xccc0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a8860_37) == 52417, "");
struct s_1436a8e40_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[23868];
    uint32_t f0x5d50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a8e40_32) == 23892, "");
struct s_1436a8ed0_39 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a8ed0_39) == 4288, "");

struct class_1464c6c50;
struct s_1436a8860_1;
struct s_140001440_32;

extern uint32_t g_148efe8bc;
extern uint32_t g_14a94b870;
extern uint32_t g_14a94b874;
extern uint32_t g_14a94b878;

int32_t class_1464c6c50__vf74(uint64_t a1, void *a2);
float sub_1436a9220(uint8_t a1);
float sub_1436a9240(uint8_t a1);

#ifdef __cplusplus
}
#endif
