#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141280a90_32 s_1400016d0_33
#define s_141280bf0_0 s_1400016d0_33
#define s_141280c80_1 s_1400016d0_33
#define s_141280d90_40 s_14011d5f0_0
#define s_141280fa0_34 s_14011d5f0_0
#define s_141280d90_39 s_140225b60_0
#define s_141280fa0_33 s_140225b60_0
#define s_141280c80_0 s_141280a90_0
#define s_141280a90_1 s_14000a5e0_0
#define s_141280f50_0 s_141280ba0_0
#define s_141280ba0_32 s_1400019e0_34
#define s_141280bf0_32 s_1400cbc00_34
#define s_141280bf0_34 s_14006d0b0_0
#define s_141280c80_32 s_140001440_32
#define s_141280c80_33 s_140001440_32
#define s_141280c80_34 s_1400019e0_34
#define s_141280d90_34 s_140001440_32
#define s_141280d90_35 s_1400856c0_33
#define s_141280d90_36 s_140001830_35
#define s_141280d90_37 s_14005c400_32
#define s_141280d90_38 s_14004cb50_0
#define s_141280d90_41 s_1401aded0_32
#define s_141280f50_32 s_1400019e0_34
#define s_141280fa0_32 s_1400856c0_33

struct s_141280a90_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[3528];
    uint32_t f0xdd0_32;
    uint8_t _pad_0xdd4[1];
    uint8_t f0xdd5_8;
    uint8_t _pad_0xdd6[1];
    uint8_t f0xdd7_8;
    uint8_t f0xdd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141280a90_0) == 3545, "");
struct s_141280a90_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141280a90_33) == 1096, "");
struct s_141280a90_34 {
    uint8_t _pad_0x0[1920];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141280a90_34) == 1928, "");
struct s_141280ba0_0 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[1];
    uint8_t f0x18d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141280ba0_0) == 398, "");
struct s_141280bf0_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141280bf0_33) == 4232, "");
struct s_141280d90_32 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[1036];
    uint32_t f0x754_32;
    uint64_t f0x758_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141280d90_32) == 1888, "");
struct s_141280d90_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141280d90_33) == 45, "");

struct s_141280a90_0;
struct s_14000a5e0_0;
struct s_141280ba0_0;
struct s_1400016d0_33;
struct s_141280a90_0;
struct s_1400016d0_33;
struct s_141280ba0_0;

void sub_141280a90(struct s_141280a90_0 *a1, struct s_141280a90_1 *a2);
void sub_141280ba0(struct s_141280ba0_0 *a1, uint64_t a2);
int8_t sub_141280bf0(struct s_141280bf0_0 *a1);
int32_t sub_141280c80(struct s_141280c80_0 *a1, struct s_141280c80_1 *a2, uint64_t a3, uint32_t a4);
int32_t sub_141280d90(void *a1, uint32_t a2);
void sub_141280f50(struct s_141280f50_0 *a1, void *a2);
uint64_t sub_141280fa0(uint32_t a1, uint32_t a2);
int32_t sub_141281060(int32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
