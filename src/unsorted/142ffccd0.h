#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ffce30_0 s_1400016d0_33
#define s_142ffdb50_32 s_1400016d0_33
#define s_142ffdb50_36 s_1400016d0_33
#define s_142ffceb0_32 s_140090fb0_0
#define s_142ffccd0_0 s_140438b20_0
#define s_142ffd4c0_32 s_142ffcd20_0
#define s_142ffdb50_0 s_142ffcd20_0
#define s_142ffdb50_35 s_142ffcd20_0
#define s_142ffeab0_3 s_142ffcd20_0
#define s_142ffef80_0 s_142ffcd20_0
#define s_142ffef80_1 s_142ffcd20_0
#define s_142ffce30_32 s_140100c00_40
#define s_142ffce30_33 s_14006a130_0
#define s_142ffceb0_34 s_140001550_33
#define s_142ffceb0_35 s_140001440_34
#define s_142ffceb0_36 s_140001550_33
#define s_142ffd1e0_32 s_14003ba20_0
#define s_142ffd280_0 s_1405a6a00_1
#define s_142ffd280_32 s_1424c3590_34
#define s_142ffd4c0_0 s_1405a6a00_1
#define s_142ffd4c0_33 s_141acb700_33
#define s_142ffd4c0_34 s_140001440_34
#define s_142ffdb50_34 s_140019720_34
#define s_142ffdb50_38 s_140019720_34
#define s_140dfc5e0_0 s_1400016d0_33
#define s_1430553b0_0 s_1401013c0_1
#define s_1430553b0_1 s_1400016d0_33

struct s_142ffcd20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[13];
            uint64_t f0xd_64;
            uint8_t _pad_0x15[27];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[56];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint8_t _pad_0x88[88];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[56];
            uint32_t f0x120_32;
            uint32_t f0x124_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
            uint8_t _pad1_0x88[152];
            uint64_t f0x120_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ffcd20_0) == 296, "");
struct s_142ffceb0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[208];
    uint8_t f0xd8_8;
    uint8_t f0xd9_8;
    uint8_t f0xda_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ffceb0_33) == 219, "");
struct s_142ffd4c0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ffd4c0_1) == 16, "");
struct s_142ffd4c0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ffd4c0_35) == 16, "");
struct s_142ffdb50_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[56];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ffdb50_39) == 136, "");
#define s_142ffdb50_33 class_146628a10
#define s_142ffdb50_37 class_146628a10

#define s_140b07760_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_140438b20_0;
struct s_142ffcd20_0;
struct s_1400016d0_33;
struct s_1405a6a00_1;
struct s_1405a6a00_1;
struct s_142ffd4c0_1;
struct s_142ffcd20_0;
struct s_142ffcd20_0;
struct s_142ffcd20_0;
struct s_142ffcd20_0;
struct s_1401013c0_1;
struct s_1400016d0_33;
struct s_143057db0_0;

void sub_142ffccd0(struct s_142ffccd0_0 *a1);
__regs_t sub_142ffcd20(struct s_142ffcd20_0 *a1);
int8_t sub_142ffce30(struct s_142ffce30_0 *a1, struct s_140b07760_0 *a2);
int32_t sub_142ffceb0(void *a1, void *a2, float a3, uint8_t a4);
void sub_142ffd1e0(struct s_142ffd280_0 *a1, struct s_1430553b0_1 *a2, struct s_140dfc5e0_0 *a3, uint128_t a4);
int32_t sub_142ffd280(struct s_142ffd280_0 *a1, struct s_1430553b0_1 *a2, uint128_t a3);
void sub_142ffd4c0(struct s_142ffd4c0_0 *a1, struct s_142ffd4c0_1 *a2, struct s_1430553b0_1 *a3, uint128_t a4);
int32_t sub_142ffdae0(struct s_1430553b0_0 *a1, struct s_1430553b0_1 *a2, struct s_143057db0_0 *a3, uint128_t a4);
int8_t sub_142ffdb10(struct s_142ffcd20_0 *a1, struct s_142ffcd20_0 *a2);
void sub_142ffdb50(struct s_142ffdb50_0 *a1, struct s_142ffdb50_0 *a2, int64_t a3);
void sub_142ffeab0(void *a1, int64_t a2, uint64_t a3, struct s_142ffeab0_3 *a4);
uint64_t sub_142ffef80(struct s_142ffef80_0 *a1, struct s_142ffef80_1 *a2);

#ifdef __cplusplus
}
#endif
