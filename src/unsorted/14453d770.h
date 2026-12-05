#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14453e0f0_32 s_1404cd4d0_32
#define s_14453d770_33 s_140001440_32
#define s_14453d770_34 s_14007bb30_1
#define s_14453d770_35 s_140050480_36
#define s_14453db20_32 s_140001440_32
#define s_14453db20_35 s_1413f0490_38
#define s_14453dc80_32 s_14025d7f0_35
#define s_14453dc80_34 s_140040120_33
#define s_14453dd10_32 s_14453db20_33
#define s_14453dd10_34 s_140032130_34
#define s_14453dd10_35 s_1413f0490_38
#define s_14453ded0_32 s_140001440_32
#define s_14453ded0_33 s_140191e60_33
#define s_14453df30_32 s_1400e8f70_37

struct s_14453db20_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453db20_33) == 136, "");
struct s_14453db20_34 {
    uint8_t _pad_0x0[1272];
    uint32_t f0x4f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453db20_34) == 1276, "");
struct s_14453dc80_33 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453dc80_33) == 1112, "");
struct s_14453dd10_33 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
    uint32_t f0x458_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453dd10_33) == 1116, "");
#define s_14453d770_32 class_1465fb480
#define s_14453e0f0_33 class_1465fb480
#define s_14453dc20_0 class_14662d6d0
#define s_14453de50_0 class_14662d6d0
#define s_14453ded0_0 class_14662d6d0
#define s_14453df30_0 class_14662d6d0
#define s_14453e0f0_0 class_14662d6d0

struct class_14662d6d0;

void *class_14662d6d0__vf7(uint64_t a1, void *a2);
uint64_t class_14662d6d0__vf8(void);
void sub_14453dc20(struct class_14662d6d0 *a1, uint32_t a2);
void sub_14453dc80(void *a1, void *a2, uint32_t a3, uint32_t a4);
float sub_14453dd10(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_14453de50(struct class_14662d6d0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5);
int8_t sub_14453ded0(struct class_14662d6d0 *a1);
void sub_14453df30(struct class_14662d6d0 *a1, int32_t a2);
int32_t sub_14453e0d0(uint8_t a1);
void sub_14453e0f0(struct class_14662d6d0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
