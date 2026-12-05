#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416323b0_0 s_140bdbaf0_0
#define s_141632480_0 s_140bdbaf0_0
#define s_1416323b0_32 s_140bdbaf0_32
#define s_141632480_33 s_140bdbaf0_32
#define s_141632cc0_0 s_140bdbaf0_32
#define s_141632480_35 s_140bdbff0_34
#define s_141632480_39 s_1410347d0_1
#define s_141632dc0_0 s_1411d0b20_0
#define s_141632dc0_32 s_1411d0b20_32
#define s_1416323b0_33 s_140121f20_32
#define s_1416323b0_34 s_140121f20_32
#define s_141632480_37 s_14001a900_38
#define s_141632480_38 s_140003ab0_36
#define s_141632480_41 s_140052c00_37
#define s_141632480_45 s_14001a900_38
#define s_141632ed0_0 s_1400032a0_0
#define s_141632ed0_32 s_141632ed0_16
#define s_1445e7900_3 s_1419342a0_39

struct s_141632480_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632480_32) == 64, "");
struct s_141632480_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632480_34) == 16, "");
struct s_141632480_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632480_36) == 104, "");
struct s_141632480_40 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632480_40) == 96, "");
struct s_141632480_42 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632480_42) == 624, "");
struct s_141632480_43 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632480_43) == 16, "");
struct s_141632480_44 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632480_44) == 72, "");
struct s_141632cc0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632cc0_32) == 80, "");
struct s_141632dc0_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632dc0_16) == 132, "");
struct s_141632dc0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[32];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[60];
            uint64_t f0xc0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632dc0_33) == 200, "");
struct s_141632dc0_34 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[140];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632dc0_34) == 200, "");
struct s_141632ed0_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632ed0_16) == 56, "");

struct s_140bdbaf0_0;
struct s_140bdbaf0_0;
struct s_140bdbaf0_32;
struct s_1411d0b20_0;
struct s_141632dc0_16;
struct s_1400032a0_0;
struct s_141632ed0_16;
struct s_1419342a0_39;

extern const uint8_t g_14663fca8[];

void sub_1416323b0(struct s_1416323b0_0 *a1, void *a2, uint32_t a3);
int32_t sub_141632430(uint32_t a1);
int32_t sub_141632450(uint64_t a1, void *a2);
uint64_t sub_141632480(struct s_141632480_0 *a1, void *a2, uint32_t a3, struct s_1445e7900_3 *a4, uint64_t a5, uint64_t a6);
void *sub_141632cc0(struct s_141632cc0_0 *a1, uint64_t a2, void *a3);
struct s_141632dc0_16 *sub_141632dc0(struct s_141632dc0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7);
struct s_141632ed0_16 *sub_141632ed0(struct s_141632ed0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
