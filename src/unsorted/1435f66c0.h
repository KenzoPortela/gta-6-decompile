#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435f9b60_0 s_141d98020_0
#define s_1435f6e90_0 s_1435f6700_32
#define s_1435f9580_0 s_1435f6700_32
#define s_1435f9580_1 s_1435f6700_32
#define s_1435f9b60_32 s_1435f6700_32
#define s_1435f6e90_33 s_140a02170_33
#define s_1435f6e90_34 s_140a02170_34
#define s_1435f6e90_35 s_140a02170_33
#define s_1435f84d0_0 s_1435f6e90_36
#define s_1435f84d0_1 s_1435f6e90_36
#define s_1435f9580_32 s_1435f6e90_36
#define s_1435f84d0_32 s_140a02170_33
#define s_1435f84d0_33 s_1435f84d0_32
#define s_1435f8650_32 s_140001550_32
#define s_1435f8650_33 s_140003a10_33
#define s_1435f8650_34 s_140003fc0_33
#define s_1435f8650_35 s_140003a10_33
#define s_1435f8650_36 s_140003a10_33
#define s_1435f8650_37 s_140003a10_33

struct s_1435f6700_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f6700_0) == 18, "");
struct s_1435f6700_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[32];
            uint32_t f0x5c_32;
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
            uint64_t f0x68_64;
            uint16_t f0x70_16;
            uint16_t f0x72_16;
            uint8_t _pad_0x74[4];
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f6700_32) == 124, "");
struct s_1435f6e90_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[32];
            uint32_t f0x5c_32;
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
            uint64_t f0x68_64;
            uint16_t f0x70_16;
            uint16_t f0x72_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f6e90_32) == 116, "");
struct s_1435f6e90_36 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f6e90_36) == 12, "");
struct s_1435f8650_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint32_t f0x54_32;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f8650_1) == 89, "");
struct s_1435f89b0_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[32];
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[15];
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f89b0_3) == 114, "");

struct class_146474e80;
struct s_1435f6700_0;
struct s_1435f6700_32;
struct s_1435f6e90_36;
struct s_1435f6e90_36;
struct s_1435f8650_1;
struct s_1435f89b0_3;
struct s_1435f6700_32;
struct s_1435f6700_32;
struct s_141d98020_0;

int8_t sub_1435f66c0(uint64_t a1, void *a2);
void sub_1435f66e0(uint64_t a1, void *a2);
void sub_1435f66f0(void *a1, void *a2);
void sub_1435f6700(struct s_1435f6700_0 *a1, void *a2);
void sub_1435f6e90(struct s_1435f6e90_0 *a1, struct s_1435f6e90_0 *a2, int64_t a3);
uint64_t sub_1435f84d0(struct s_1435f84d0_0 *a1, struct s_1435f84d0_1 *a2);
uint64_t sub_1435f89b0(void *a1, int64_t a2, uint64_t a3, struct s_1435f89b0_3 *a4);
void sub_1435f9580(struct s_1435f9580_0 *a1, struct s_1435f9580_1 *a2);
void sub_1435f9b50(void *a1, void *a2);
void sub_1435f9b60(struct s_1435f9b60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
