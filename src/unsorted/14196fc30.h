#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14196fd50_32 s_140001550_32
#define s_14196fd50_33 s_140003a10_33
#define s_14196fd50_34 s_140003fc0_33
#define s_14196fde0_32 s_1404502a0_32
#define s_141970100_1 s_14196feb0_0
#define s_141970760_0 s_14196feb0_0
#define s_141970760_1 s_14196feb0_0
#define s_141970760_2 s_14196feb0_0
#define s_14196feb0_32 s_140001550_32
#define s_14196feb0_33 s_140003a10_33
#define s_141970100_32 s_140001550_32
#define s_141970100_34 s_140003a10_33
#define s_141970100_35 s_140003a10_33
#define s_141970100_36 s_140003a10_33
#define s_141970100_37 s_140003a10_33
#define s_141970100_38 s_140003a10_33
#define s_141970100_40 s_140003a10_33
#define s_141970100_41 s_140003a10_33
#define s_141970760_32 s_140001550_32
#define s_141970760_33 s_140003a10_33
#define s_141970760_34 s_140003a10_33
#define s_141970760_35 s_140003a10_33
#define s_1419709a0_0 s_140145b90_0
#define s_1419709a0_32 s_140001550_32
#define s_1419709a0_33 s_140003a10_33
#define s_1419709a0_34 s_140003fc0_33

struct s_14196fc30_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196fc30_0) == 36, "");
struct s_14196fd50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint64_t f0x4_64;
            uint64_t f0xc_64;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[2];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[19];
            uint32_t f0x13_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196fd50_0) == 60, "");
struct s_14196fde0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[2];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196fde0_0) == 60, "");
struct s_14196fde0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[1];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[2];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196fde0_1) == 56, "");
struct s_14196feb0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[56];
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[56];
            uint64_t f0x84_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint64_t f0x3c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196feb0_0) == 140, "");
struct s_141970100_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970100_16) == 16, "");
struct s_141970100_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[56];
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint64_t f0x3c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970100_33) == 68, "");
struct s_141970100_39 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970100_39) == 16, "");

struct s_14196fc30_0;
struct s_14196fd50_0;
struct s_14196fde0_0;
struct s_14196fde0_1;
struct s_14196feb0_0;
struct s_14196feb0_0;
struct s_14196feb0_0;
struct s_14196feb0_0;
struct s_14196feb0_0;
struct s_140145b90_0;

void sub_14196fc30(struct s_14196fc30_0 *a1);
struct s_14196fd50_0 *sub_14196fd50(struct s_14196fd50_0 *a1);
void sub_14196fde0(struct s_14196fde0_0 *a1, struct s_14196fde0_1 *a2);
uint64_t sub_14196fe80(void *a1, uint16_t a2, uint32_t a3);
void sub_14196feb0(struct s_14196feb0_0 *a1, void *a2, uint64_t a3);
void sub_141970100(uint64_t a1, struct s_141970100_1 *a2, void *a3);
void sub_141970760(struct s_141970760_0 *a1, struct s_141970760_1 *a2, struct s_141970760_2 *a3);
void sub_1419709a0(struct s_1419709a0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
