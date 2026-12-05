#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425581f0_0 s_1400016d0_33
#define s_1425581f0_49 s_1400016d0_33
#define s_1425581f0_54 s_1400016d0_33
#define s_142558ed0_0 s_1400016d0_33
#define s_1425581f0_41 s_1400b2bd0_32
#define s_1425581f0_42 s_1400b2cf0_1
#define s_1425581f0_35 s_1400b3550_1
#define s_142558ed0_34 s_14012ac40_0
#define s_1425581f0_33 s_140003730_35
#define s_1425581f0_34 s_140001440_34
#define s_1425581f0_36 s_1400b34d0_34
#define s_1425581f0_38 s_1412b2f50_32
#define s_1425581f0_40 s_14006d0b0_0
#define s_1425581f0_43 s_140bc2210_33
#define s_1425581f0_45 s_14048b700_39
#define s_1425581f0_46 s_140001440_32
#define s_1425581f0_47 s_140f1b8f0_33
#define s_1425581f0_48 s_140001440_34
#define s_1425581f0_50 s_140002320_36
#define s_1425581f0_51 s_1405906d0_36
#define s_1425581f0_52 s_14003d350_38
#define s_1425581f0_53 s_140127da0_36
#define s_1425581f0_55 s_140127da0_36
#define s_142558ed0_32 s_14048b700_50
#define s_142558ed0_33 s_14012a9a0_33
#define s_142558ed0_35 s_140bc2210_33
#define s_14103b600_1 s_1400b2cf0_1

struct s_1425581f0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425581f0_32) == 172, "");
struct s_1425581f0_39 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425581f0_39) == 4232, "");
struct s_1425581f0_44 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425581f0_44) == 4280, "");
struct s_142558ed0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142558ed0_2) == 24, "");
#define s_1425581f0_37 class_1462f8ca0
#define s_1425581f0_1 class_1464029b0

struct s_1400b2cf0_1;
struct s_1400016d0_33;
#define s_1425581f0_1 class_1464029b0
struct class_1464029b0;
struct s_1400016d0_33;
struct s_142558ed0_2;

uint64_t sub_1425581f0(struct s_1425581f0_0 *a1, struct s_1425581f0_1 *a2, uint8_t a3, uint128_t a4, uint8_t a5, uint64_t a6, uint32_t a7);
void *sub_142558ed0(struct s_142558ed0_0 *a1, struct s_14103b600_1 *a2, struct s_142558ed0_2 *a3, uint32_t a4);
uint128_t sub_142559010(void *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
