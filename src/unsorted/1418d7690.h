#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d7840_0 s_1400016d0_33
#define s_1418d7df0_1 s_1400016d0_33
#define s_1418d7840_33 s_140003730_35
#define s_1418d7840_34 s_140001440_34
#define s_1418d7840_35 s_1400dd220_37
#define s_1418d7840_36 s_14000bb80_34
#define s_1418d7840_37 s_1400065c0_32
#define s_1418d7df0_3 s_140196350_32
#define s_1418d7df0_32 s_14018f440_32
#define s_1418d7df0_33 s_14005c700_42
#define s_1418d84c0_0 s_140257430_32
#define s_1418d84c0_1 s_140257430_32
#define s_1418d84f0_0 s_140095400_0

struct s_1418d7840_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint16_t f0x4e_16;
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d7840_1) == 85, "");
struct s_1418d7840_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d7840_32) == 144, "");
#define s_1418d7690_0 class_1465a74d0

#define s_1418d7690_0 class_1465a74d0
struct class_1465a74d0;
struct s_1400016d0_33;
struct s_1418d7840_1;
struct s_1400016d0_33;
struct s_140196350_32;
struct s_140257430_32;
struct s_140257430_32;
struct s_140095400_0;

int32_t sub_1418d7690(struct s_1418d7690_0 *a1);
void sub_1418d7840(struct s_1418d7840_0 *a1, struct s_1418d7840_1 *a2);
void sub_1418d7df0(void *a1, struct s_1418d7df0_1 *a2, uint64_t a3, struct s_1418d7df0_3 *a4, uint8_t a5, uint8_t a6);
void sub_1418d8000(void *a1, void *a2, uint64_t a3, uint64_t a4);
int32_t sub_1418d84c0(struct s_1418d84c0_0 *a1, struct s_1418d84c0_1 *a2);
void *sub_1418d84f0(struct s_1418d84f0_0 *a1, void *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
