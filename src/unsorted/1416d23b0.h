#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416d2a20_36 s_14004bc60_32
#define s_1416d2c60_36 s_14004bc60_32
#define s_1416d2ea0_34 s_14004bc60_32
#define s_1416d2a20_39 s_1400eba90_0
#define s_1416d2c60_39 s_1400eba90_0
#define s_1416d28f0_32 s_1416bee40_32
#define s_1416d28f0_33 s_1416bee40_32
#define s_1416d2660_32 s_14023a120_0
#define s_1416d28f0_0 s_1416d2660_33
#define s_1416d28f0_1 s_1416d2660_33
#define s_1416d2880_0 s_1400095e0_35
#define s_1416d28a0_0 s_14005bce0_47
#define s_1416d28c0_0 s_1400b6b50_32
#define s_1416d2a20_3 s_140001550_33
#define s_1416d2a20_32 s_140050480_35
#define s_1416d2a20_33 s_140003ab0_36
#define s_1416d2a20_34 s_140080e00_33
#define s_1416d2a20_35 s_14100aec0_32
#define s_1416d2a20_38 s_140077fc0_33
#define s_1416d2a20_40 s_140050480_35
#define s_1416d2a20_41 s_14001a900_38
#define s_1416d2c60_3 s_140001550_33
#define s_1416d2c60_32 s_140050480_35
#define s_1416d2c60_33 s_140003ab0_36
#define s_1416d2c60_34 s_140080e00_33
#define s_1416d2c60_35 s_14100aec0_32
#define s_1416d2c60_38 s_140077fc0_33
#define s_1416d2c60_40 s_140050480_35
#define s_1416d2c60_41 s_14001a900_38
#define s_1416d2ea0_3 s_1407f8fb0_32
#define s_1416d2ea0_32 s_14100aec0_32
#define s_1416d2ea0_33 s_140080e00_33
#define s_1416d3180_32 s_140271470_45

struct s_1416d2600_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d2600_0) == 48, "");
struct s_1416d2660_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d2660_0) == 24, "");
struct s_1416d2660_33 {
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
_Static_assert(sizeof(struct s_1416d2660_33) == 16, "");
struct s_1416d2880_2 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d2880_2) == 128, "");
struct s_1416d28a0_2 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d28a0_2) == 128, "");
struct s_1416d28c0_2 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d28c0_2) == 128, "");
struct s_1416d2a20_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d2a20_37) == 16, "");
struct s_1416d2c60_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d2c60_37) == 16, "");
struct s_1416d2ea0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d2ea0_35) == 25, "");
struct s_1416d3180_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d3180_0) == 40, "");

struct s_1416d2600_0;
struct s_1416d2660_0;
struct s_1400095e0_35;
struct s_1416d2880_2;
struct s_14005bce0_47;
struct s_1416d28a0_2;
struct s_1400b6b50_32;
struct s_1416d28c0_2;
struct s_1416d2660_33;
struct s_1416d2660_33;
struct s_140001550_33;
struct s_140001550_33;
struct s_1407f8fb0_32;
struct s_1416d3180_0;
struct s_1457b7040_0;

extern const uint8_t g_1462ffdc0[];
extern uint64_t g_1469423a0;
extern uint64_t g_146942f68;
extern uint64_t g_146944eb0;
extern uint32_t g_14ab76104;
extern uint64_t g_14ab76108;
extern uint16_t g_14ab76122;

void sub_1416d23b0(void);
struct s_1416d2600_0 *sub_1416d2600(struct s_1416d2600_0 *a1, uint64_t a2);
void sub_1416d2620(void);
void sub_1416d2660(struct s_1416d2660_0 *a1);
void sub_1416d2880(struct s_1416d2880_0 *a1, uint64_t a2, struct s_1416d2880_2 *a3);
void sub_1416d28a0(struct s_1416d28a0_0 *a1, uint64_t a2, struct s_1416d28a0_2 *a3);
void sub_1416d28c0(struct s_1416d28c0_0 *a1, struct s_1457b7040_0 *a2, struct s_1416d28c0_2 *a3);
int32_t sub_1416d28f0(struct s_1416d28f0_0 *a1, struct s_1416d28f0_1 *a2);
void sub_1416d2a20(uint64_t a1, uint64_t a2, uint32_t a3, struct s_1416d2a20_3 *a4);
void sub_1416d2c60(uint64_t a1, uint64_t a2, uint32_t a3, struct s_1416d2c60_3 *a4);
void sub_1416d2ea0(uint64_t a1, struct s_1457b7040_0 *a2, uint32_t a3, struct s_1416d2ea0_3 *a4);
void sub_1416d3140(void);
void sub_1416d3180(struct s_1416d3180_0 *a1);
void sub_1416d3290(int32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
