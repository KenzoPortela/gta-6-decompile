#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141836420_34 s_140008d40_0
#define s_141836420_35 s_140008d40_0
#define s_141836950_0 s_140008d40_0
#define s_141836d40_0 s_141835990_0
#define s_141837030_0 s_141835cf0_32
#define s_141836420_36 s_14001a900_38
#define s_141836ac0_32 s_14003aff0_32
#define s_141837030_1 s_14006eb50_1
#define s_1418373c0_32 s_1418369a0_32
#define s_141837610_37 s_140397780_0
#define s_141835990_0 s_140003fc0_0

struct s_141835cf0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141835cf0_32) == 56, "");
struct s_141835cf0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[10];
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141835cf0_33) == 16, "");
struct s_1418363b0_32 {
    uint8_t _pad_0x0[68];
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418363b0_32) == 74, "");
struct s_141836420_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141836420_32) == 48, "");
struct s_141836420_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[13];
            uint8_t f0xf_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141836420_33) == 16, "");
struct s_1418369a0_32 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[5];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418369a0_32) == 40, "");
struct s_141837030_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837030_32) == 24, "");
struct s_1418373c0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418373c0_1) == 16, "");
struct s_1418373c0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418373c0_33) == 57, "");
struct s_1418373c0_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418373c0_34) == 24, "");
struct s_1418373c0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418373c0_35) == 24, "");
struct s_141837610_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837610_1) == 16, "");
struct s_141837610_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[5];
    uint8_t f0xf_8;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837610_32) == 40, "");
struct s_141837610_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837610_33) == 57, "");
struct s_141837610_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837610_34) == 24, "");
struct s_141837610_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837610_35) == 24, "");
struct s_141837610_36 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837610_36) == 24, "");
struct s_141837610_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837610_38) == 24, "");
#define s_1418363a0_0 class_1462f1ef0
#define s_141835cf0_0 class_1465a20b8
#define s_1418363b0_0 class_1465a20b8
#define s_141836ac0_0 class_1465a20b8

#define s_141835cf0_0 class_1465a20b8
struct class_1465a20b8;
#define s_1418363a0_0 class_1462f1ef0
struct class_1462f1ef0;
#define s_1418363b0_0 class_1465a20b8
struct class_1465a20b8;
struct s_140008d40_0;
#define s_141836ac0_0 class_1465a20b8
struct class_1465a20b8;
struct s_140003fc0_0;
struct s_141835cf0_32;
struct s_14006eb50_1;
struct s_1418373c0_1;
struct s_141837610_1;

void sub_141835cf0(struct s_141835cf0_0 *a1);
void sub_1418363a0(struct s_1418363a0_0 *a1, uint32_t a2);
int16_t sub_1418363b0(struct s_1418363b0_0 *a1, int32_t a2);
uint64_t sub_141836420(void *a1, void *a2, uint16_t a3);
void sub_141836950(struct s_141836950_0 *a1, void *a2, uint32_t a3, int32_t a4, uint32_t a5);
int32_t sub_1418369a0(void *a1, void *a2);
void sub_141836ac0(struct s_141836ac0_0 *a1);
uint64_t sub_141836d10(uint64_t a1, uint32_t a2);
void sub_141836d40(struct s_141836d40_0 *a1, uint32_t a2);
void sub_141837030(struct s_141837030_0 *a1, struct s_141837030_1 *a2);
void sub_1418373c0(void *a1, struct s_1418373c0_1 *a2);
void sub_141837610(void *a1, struct s_141837610_1 *a2);

#ifdef __cplusplus
}
#endif
