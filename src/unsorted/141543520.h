#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141543c00_32 s_1400016d0_33
#define s_141543d40_32 s_1400b2bd0_32
#define s_141543d40_33 s_1400b2cf0_1
#define s_141543d40_0 s_1400b3550_1
#define s_1415436e0_0 s_1403bee70_0
#define s_141543600_0 s_141543530_32
#define s_141543660_0 s_141543530_32
#define s_1415436e0_33 s_14000b5b0_33
#define s_1415436e0_34 s_140001440_34
#define s_1415436e0_35 s_140001440_34
#define s_1415436e0_36 s_1400019e0_34
#define s_141543d90_0 s_141543c00_0
#define s_141543c00_33 s_140101320_33
#define s_141543c00_34 s_140001440_34
#define s_141543d70_0 s_14000b5b0_32
#define s_141543d90_32 s_140002320_36
#define s_14076f860_0 s_1400b3550_1

struct s_141543530_0 {
    uint8_t _pad_0x0[2120];
    uint32_t f0x848_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543530_0) == 2124, "");
struct s_141543530_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[47];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[684];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543530_32) == 764, "");
struct s_1415436e0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t f0x38_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415436e0_1) == 57, "");
struct s_141543c00_0 {
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[2440];
    uint64_t f0xb48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543c00_0) == 2896, "");
struct s_141543c00_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543c00_1) == 40, "");
struct s_141543d40_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543d40_34) == 24, "");
#define s_1415436e0_32 class_1462e6510

struct s_1400b3550_1;
struct s_141543530_0;
struct s_141543530_32;
struct s_141543530_32;
struct s_1403bee70_0;
struct s_1415436e0_1;
struct s_141543c00_0;
struct s_141543c00_1;
struct s_1400b3550_1;
struct s_14000b5b0_32;
struct s_141543c00_0;

int8_t sub_141543520(void *a1);
int8_t sub_141543530(struct s_141543530_0 *a1);
void sub_141543600(struct s_141543600_0 *a1);
void sub_141543650(struct s_141543660_0 *a1, void *a2);
void *sub_141543660(struct s_141543660_0 *a1, void *a2, void *a3);
int32_t sub_1415436e0(struct s_1415436e0_0 *a1, struct s_1415436e0_1 *a2);
int32_t sub_141543c00(struct s_141543c00_0 *a1, struct s_141543c00_1 *a2);
uint64_t sub_141543d40(struct s_141543d40_0 *a1, int32_t a2);
uint64_t sub_141543d70(struct s_141543d70_0 *a1, int32_t a2);
void sub_141543d90(struct s_141543d90_0 *a1, struct s_14076f860_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5);
void sub_141543ee0(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
