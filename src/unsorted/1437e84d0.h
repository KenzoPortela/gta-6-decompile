#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e8e70_36 s_1400016d0_33
#define s_1437e8c60_35 s_140545330_37
#define s_1437e8e70_34 s_140545330_37
#define s_1437e84d0_0 s_140c39010_0
#define s_1437e8e70_0 s_140c39010_0
#define s_1437e93d0_0 s_140c39010_0
#define s_1437e9690_0 s_140c39010_0
#define s_1437e96c0_0 s_140c39010_0
#define s_1437e8590_1 s_140c39010_2
#define s_1437e96c0_32 s_140c39010_2
#define s_1437e9360_0 s_143043b20_0
#define s_1437e8590_0 s_1437e84d0_32
#define s_1437e93d0_33 s_1437e84d0_32
#define s_1437e8590_32 s_140001440_34
#define s_1437e8a20_0 s_140014650_34
#define s_1437e8a30_32 s_140001550_32
#define s_1437e8a30_33 s_140003a10_33
#define s_1437e8a30_34 s_140003a10_33
#define s_1437e8a30_35 s_140003a10_33
#define s_1437e8a30_36 s_140003a10_33
#define s_1437e8a30_37 s_140003a10_33
#define s_1437e8a30_38 s_140003a10_33
#define s_1437e8a30_39 s_140003a10_33
#define s_1437e8a30_40 s_140003a10_33
#define s_1437e8c60_32 s_140001550_32
#define s_1437e8c60_33 s_140003a10_33
#define s_1437e8c60_34 s_140003a10_33
#define s_1437e8c60_36 s_140003a10_33
#define s_1437e8c60_37 s_140003a10_33
#define s_1437e8e70_32 s_140001550_32
#define s_1437e8e70_33 s_140003a10_33
#define s_1437e8e70_37 s_140001440_34
#define s_1437e8e70_38 s_1400019e0_34
#define s_1437e8e70_39 s_140003a10_33
#define s_1437e8e70_40 s_140003a10_33
#define s_1437e8e70_41 s_14027a5a0_34
#define s_1437e8e70_42 s_140003a10_33
#define s_1437e8e70_43 s_140003a10_33
#define s_1437e93d0_3 s_140006c10_32
#define s_1437e93d0_32 s_140135120_38
#define s_1437e93d0_35 s_141f65fb0_34
#define s_1437e96c0_33 s_140001440_34
#define s_1437e96c0_34 s_1402c2360_34
#define s_143043b20_0 s_140001440_32
#define s_1452fbe00_1 s_140c39010_0

struct s_1437e84d0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e84d0_32) == 88, "");
struct s_1437e8e70_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[36];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint64_t f0x3c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e8e70_35) == 68, "");
struct s_1437e93d0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e93d0_34) == 1096, "");
#define s_1437e8e70_1 class_1462e68f0

struct s_140c39010_0;
struct s_1437e84d0_32;
struct s_140c39010_2;
struct s_140014650_34;
struct s_140c39010_0;
#define s_1437e8e70_1 class_1462e68f0
struct class_1462e68f0;
struct s_140001440_32;
struct s_140c39010_0;
struct s_140006c10_32;
struct s_140c39010_0;
struct s_140c39010_0;
struct s_140c39010_0;

int32_t sub_1437e84d0(struct s_1437e84d0_0 *a1, uint128_t a2);
void sub_1437e8590(struct s_1437e8590_0 *a1, struct s_1437e8590_1 *a2, float a3);
int32_t sub_1437e8a20(struct s_1437e8a20_0 *a1);
int8_t sub_1437e8a30(struct s_1452fbe00_1 *a1, uint32_t a2, void *a3);
int32_t sub_1437e8c60(struct s_1452fbe00_1 *a1, uint32_t a2);
uint64_t sub_1437e8e70(struct s_1437e8e70_0 *a1, struct s_1437e8e70_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8);
void sub_1437e9360(struct s_1437e9360_0 *a1, uint32_t a2, uint32_t a3);
void sub_1437e93d0(struct s_1437e93d0_0 *a1, uint32_t a2, void *a3, struct s_1437e93d0_3 *a4, uint32_t a5);
void *sub_1437e9690(struct s_1437e9690_0 *a1, uint32_t a2);
void sub_1437e96c0(struct s_1437e96c0_0 *a1, uint32_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
