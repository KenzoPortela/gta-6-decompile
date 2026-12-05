#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14188ee20_1 s_1404da860_0
#define s_14188ee20_33 s_14031c590_0
#define s_14188ee20_34 s_14002dec0_2
#define s_14188ee20_35 s_140050480_35
#define s_14188fa90_32 s_1402276f0_1
#define s_14188fba0_1 s_140003340_34
#define s_14188fba0_2 s_140007de0_32
#define s_14188fc40_32 s_1401329f0_0
#define s_14188ff50_2 s_140194bd0_0
#define s_14188ff50_32 s_1400feec0_32
#define s_14188ff50_33 s_1401b6250_0
#define s_14188ff50_34 s_140002320_36
#define s_141890030_0 s_140003fc0_0
#define s_141890280_0 s_141890030_0
#define s_141890030_1 s_1400155c0_1
#define s_141890030_2 s_140072420_39

struct s_14188ee20_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188ee20_32) == 16, "");
struct s_14188fa90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188fa90_0) == 24, "");
struct s_14188fa90_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[4];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[158];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188fa90_1) == 200, "");
struct s_14188fa90_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188fa90_33) == 48, "");
struct s_14188fd20_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188fd20_0) == 80, "");
struct s_14188fd20_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[14];
            uint64_t f0xe_64;
            uint8_t _pad_0x16[22];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[64];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[9];
            uint32_t f0x89_32;
            uint16_t f0x8d_16;
            uint8_t f0x8f_8;
            uint64_t f0x90_64;
            uint8_t f0x98_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[20];
            uint16_t f0x14_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188fd20_2) == 153, "");
struct s_14188ff50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188ff50_0) == 16, "");

struct s_1404da860_0;
struct s_14188fa90_0;
struct s_14188fa90_1;
struct s_140003340_34;
struct s_140007de0_32;
struct s_14188fd20_0;
struct s_14188fd20_2;
struct s_14188ff50_0;
struct s_140194bd0_0;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140072420_39;
struct s_140003fc0_0;

int32_t sub_14188ee20(uint64_t a1, struct s_14188ee20_1 *a2, uint16_t a3, uint64_t a4, uint64_t a5);
struct s_14188fa90_0 *sub_14188fa90(struct s_14188fa90_0 *a1, struct s_14188fa90_1 *a2, void *a3);
void sub_14188fba0(void *a1, struct s_14188fba0_1 *a2, struct s_14188fba0_2 *a3);
void *sub_14188fc40(uint64_t a1, void *a2, uint32_t a3);
void sub_14188fd20(struct s_14188fd20_0 *a1, void *a2, struct s_14188fd20_2 *a3);
int32_t sub_14188ff50(struct s_14188ff50_0 *a1, void *a2, struct s_14188ff50_2 *a3);
void sub_141890030(struct s_141890030_0 *a1, struct s_141890030_1 *a2, struct s_141890030_2 *a3);
void sub_141890280(struct s_141890280_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
