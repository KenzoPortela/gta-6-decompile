#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142657680_0 s_1400016d0_33
#define s_142657980_0 s_1400016d0_33
#define s_142658e60_32 s_1400016d0_33
#define s_142659a60_32 s_1400016d0_33
#define s_14265a350_33 s_1400016d0_33
#define s_142657680_32 s_140001550_32
#define s_142657680_33 s_1400682f0_33
#define s_142657680_34 s_1400095e0_35
#define s_142657680_35 s_140003a10_33
#define s_142657680_36 s_140003a10_33
#define s_142657980_32 s_1404b7280_35
#define s_142657980_33 s_1404b7280_35
#define s_1426579e0_32 s_140001550_32
#define s_1426579e0_34 s_140003fc0_0
#define s_1426579e0_35 s_140032130_34
#define s_1426579e0_36 s_14005d3e0_42
#define s_1426579e0_37 s_140003a10_33
#define s_142658040_32 s_140001550_32
#define s_142658040_33 s_140003a10_33
#define s_142658510_32 s_140001550_32
#define s_142658510_33 s_140003fc0_33
#define s_142658510_34 s_140003a10_33
#define s_142659250_0 s_142658e60_0
#define s_1426595e0_0 s_142658e60_0
#define s_1426598a0_0 s_142658e60_0
#define s_142659a60_0 s_142658e60_0
#define s_14265a350_0 s_142658e60_0
#define s_142658e60_34 s_140005030_32
#define s_142658e60_35 s_1400019e0_34
#define s_1426595e0_32 s_140063cc0_0
#define s_142659a60_33 s_1400019e0_34
#define s_142659a60_34 s_140003340_34
#define s_142659a60_36 s_1400019e0_34
#define s_142659a60_37 s_1400f9c40_32
#define s_142659a60_38 s_1404d4da0_42
#define s_142659ed0_0 s_1400155c0_1
#define s_14265a350_32 s_140001550_32
#define s_14265a350_35 s_140003340_34
#define s_14265a350_36 s_14003ac90_32
#define s_14265a350_38 s_140003a10_33
#define s_14265a350_39 s_140001440_34
#define s_14265a350_40 s_140003a10_33

struct s_1426579e0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426579e0_33) == 16, "");
struct s_142658040_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142658040_0) == 16, "");
struct s_142658040_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142658040_1) == 16, "");
struct s_142658040_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142658040_34) == 60, "");
struct s_142658e60_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint8_t f0x60_8;
            uint8_t f0x61_8;
            uint8_t f0x62_8;
            uint8_t f0x63_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142658e60_0) == 100, "");
struct s_142658e60_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[2];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142658e60_33) == 11, "");
struct s_142658e60_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[6];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142658e60_36) == 11, "");
struct s_142659a60_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142659a60_35) == 72, "");
struct s_14265a350_34 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14265a350_34) == 37, "");
#define s_1426579e0_0 class_1462faea0
#define s_142658510_0 class_1462faea0
#define s_142657680_37 class_1463e5de0
#define s_14265a350_37 class_1463e5de0

struct class_1462faea0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_142658040_0;
struct s_142658040_1;
struct s_142658e60_0;
struct s_142658e60_0;
struct s_142658e60_0;
struct s_142658e60_0;
struct s_142658e60_0;
struct s_1400155c0_1;
struct s_142658e60_0;

extern v128_t g_147c34a80;
extern uint64_t g_147c34a90;
extern v128_t g_147f00e00;
extern uint64_t g_147f00e10;
extern uint32_t g_14999e74c;

int8_t sub_142657680(struct s_142657680_0 *a1);
void *sub_142657980(struct s_142657980_0 *a1, void *a2);
int8_t sub_142658040(struct s_142658040_0 *a1, struct s_142658040_1 *a2);
int32_t sub_142658e60(struct s_142658e60_0 *a1);
int32_t sub_142659250(struct s_142659250_0 *a1);
int8_t sub_1426595e0(struct s_1426595e0_0 *a1);
void *sub_142659730(void *a1, uint64_t a2);
int8_t sub_1426598a0(struct s_1426598a0_0 *a1);
int32_t sub_142659a60(struct s_142659a60_0 *a1);
void sub_142659ed0(struct s_142659ed0_0 *a1, void *a2);
void sub_14265a350(struct s_14265a350_0 *a1);

#ifdef __cplusplus
}
#endif
