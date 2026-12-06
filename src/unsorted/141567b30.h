#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141567e40_32 s_1400016d0_33
#define s_141568160_32 s_1400016d0_33
#define s_141568160_37 s_1400196d0_0
#define s_141567b30_32 s_1408d8580_0
#define s_141568160_33 s_1408d8580_0
#define s_141567b30_33 s_141045380_0
#define s_141567b30_34 s_140001440_34
#define s_141567dc0_32 s_1400cf4b0_33
#define s_141567e40_33 s_140007210_32
#define s_141568160_34 s_140007210_32
#define s_141568160_35 s_140003730_35
#define s_141568160_36 s_14000b5b0_33
#define s_141568160_38 s_14000b5b0_33
#define s_141568340_32 s_140049890_33
#define s_141568340_34 s_140003340_34
#define s_1416c61d0_1 s_1400016d0_33
#define s_144db62b0_0 s_1400016d0_33
#define s_1451edce0_0 s_1400016d0_33

struct s_141567e40_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[76];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[38];
    uint8_t f0x87_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141567e40_1) == 136, "");
struct s_141567f70_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[28];
    uint8_t f0x85_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141567f70_0) == 134, "");
struct s_141568340_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141568340_33) == 36, "");
#define s_141567b30_0 class_146377ed0
#define s_141567d70_0 class_146377ed0
#define s_141567dc0_0 class_146377ed0
#define s_141567e40_0 class_146377ed0
#define s_141568160_0 class_146377ed0
#define s_141567e40_34 class_1463e5de0
#define s_141567b30_35 class_146657060

#define s_141567b30_0 class_146377ed0
struct class_146377ed0;
#define s_141567d70_0 class_146377ed0
struct class_146377ed0;
#define s_141567dc0_0 class_146377ed0
struct class_146377ed0;
#define s_141567e40_0 class_146377ed0
struct class_146377ed0;
struct s_141567e40_1;
struct s_141567f70_0;
#define s_141568160_0 class_146377ed0
struct class_146377ed0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_148568140;

uint64_t sub_141567b30(struct s_141567b30_0 *a1);
uint64_t sub_141567d50(struct s_1451edce0_0 *a1, uint32_t a2);
void sub_141567d70(struct s_141567d70_0 *a1);
void sub_141567dc0(struct s_141567dc0_0 *a1, struct s_1416c61d0_1 *a2);
uint64_t sub_141567e40(struct s_141567e40_0 *a1, struct s_141567e40_1 *a2, uint32_t a3, uint32_t a4);
void sub_141567f70(struct s_141567f70_0 *a1, struct s_144db62b0_0 *a2, uint32_t a3, uint32_t a4, uint8_t a5);
int32_t sub_141568160(struct s_141568160_0 *a1);
void sub_141568340(void *a1);

#ifdef __cplusplus
}
#endif
