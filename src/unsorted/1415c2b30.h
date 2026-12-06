#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415c2b30_0 s_140151410_33
#define s_1415c2b30_35 s_14001b020_1
#define s_1415c2c80_1 s_140026960_0
#define s_1415c2e40_32 s_1400f9c40_32
#define s_1415c2e60_32 s_1405c9a70_37
#define s_1415c2e80_16 s_140052c00_37
#define s_1415c2e80_32 s_140052c00_37
#define s_1415c2ea0_16 s_1400668b0_32
#define s_1415c2ea0_32 s_1400668b0_32
#define s_1415c2ec0_1 s_140003fc0_0
#define s_1415c2ec0_32 s_14000bb80_33
#define s_1415c2f60_1 s_140003fc0_0
#define s_1415c2f60_32 s_14003eee0_32

struct s_1415c2b30_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c2b30_33) == 1096, "");
struct s_1415c2b30_34 {
    uint8_t _pad_0x0[2336];
    uint64_t f0x920_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c2b30_34) == 2344, "");
struct s_1415c2c30_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[22];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c2c30_0) == 81, "");
struct s_1415c2c80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t _pad_0x2a[6];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[24];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c2c80_0) == 64, "");
#define s_1415c2b30_32 class_146628a10

struct s_140151410_33;
struct s_1415c2c30_0;
struct s_1415c2c80_0;
struct s_140026960_0;
struct s_140003fc0_0;
struct s_140003fc0_0;

void sub_1415c2b30(struct s_1415c2b30_0 *a1, struct s_1415c2c80_1 *a2);
struct s_1415c2c30_0 *sub_1415c2c30(struct s_1415c2c30_0 *a1);
void sub_1415c2c80(struct s_1415c2c80_0 *a1, struct s_1415c2c80_1 *a2);
int8_t sub_1415c2e40(void *a1);
int8_t sub_1415c2e60(void *a1);
void sub_1415c2e80(void *a1);
void sub_1415c2ea0(void *a1);
void sub_1415c2ec0(void *a1, struct s_1415c2ec0_1 *a2);
void *sub_1415c2f30(void *a1);
void sub_1415c2f60(void *a1, struct s_1415c2f60_1 *a2);

#ifdef __cplusplus
}
#endif
