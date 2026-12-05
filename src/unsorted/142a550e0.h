#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a550e0_1 s_1408d4c40_32
#define s_142a550e0_32 s_140384c90_32
#define s_142a55190_1 s_140005030_32
#define s_142a55190_32 s_140384c90_32
#define s_142a551e0_0 s_140014c20_0
#define s_142a551e0_1 s_140001550_33
#define s_142a551e0_2 s_14004a9e0_33
#define s_142a552e0_2 s_1403873b0_32
#define s_142a552e0_32 s_140064f50_34
#define s_142a552e0_33 s_1422b0ca0_32
#define s_142a558a0_1 s_140005030_32

struct s_142a552e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[20];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[336];
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[4];
            uint32_t f0x180_32;
            uint8_t _pad_0x184[4];
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint32_t f0x198_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[384];
            uint64_t f0x180_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a552e0_0) == 412, "");
struct s_142a552e0_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a552e0_3) == 124, "");

struct s_142a54ac0_0;
struct s_1408d4c40_32;
struct s_140005030_32;
struct s_140014c20_0;
struct s_140001550_33;
struct s_14004a9e0_33;
struct s_142a552e0_0;
struct s_1403873b0_32;
struct s_142a552e0_3;
struct s_140005030_32;

extern uint64_t g_1469695a0;
extern uint16_t g_1469695bc;

int32_t sub_142a550e0(struct s_142a54ac0_0 *a1, struct s_142a550e0_1 *a2);
int32_t sub_142a55130(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_142a55190(struct s_142a54ac0_0 *a1, struct s_142a55190_1 *a2);
int32_t sub_142a551e0(struct s_142a551e0_0 *a1, struct s_142a551e0_1 *a2, struct s_142a551e0_2 *a3);
int32_t sub_142a552e0(struct s_142a552e0_0 *a1, uint32_t a2, struct s_142a552e0_2 *a3, struct s_142a552e0_3 *a4);
void sub_142a558a0(void *a1, struct s_142a558a0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
