#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141348d50_32 s_1400016d0_33
#define s_141348ff0_32 s_1402ee3f0_37
#define s_141348d50_35 s_1403e5eb0_0
#define s_141348d50_36 s_14047f840_33
#define s_141348430_32 s_140001440_34
#define s_141348430_33 s_140013a90_34
#define s_141348430_34 s_140082570_33
#define s_141348430_36 s_14008e140_35
#define s_141348430_37 s_140355ca0_48
#define s_141348430_38 s_140050480_36
#define s_141348d50_33 s_140082570_33
#define s_141348fa0_32 s_140001440_34
#define s_141348ff0_33 s_140082570_33

struct s_141348d50_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1820];
    uint32_t f0x7f0_32;
    uint8_t _pad_0x7f4[566];
    uint8_t f0xa2a_8;
    uint8_t _pad_0xa2b[5];
    uint64_t f0xa30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141348d50_34) == 2616, "");
struct s_141348ff0_34 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[44];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141348ff0_34) == 372, "");
#define s_141348430_35 class_1463ca1c0
#define s_141348410_0 class_1465ad820
#define s_141348430_0 class_1465ad820
#define s_141348d50_0 class_1465ad820

#define s_141348410_0 class_1465ad820
struct class_1465ad820;
#define s_141348430_0 class_1465ad820
struct class_1465ad820;
#define s_141348d50_0 class_1465ad820
struct class_1465ad820;

int32_t sub_141348410(struct s_141348410_0 *a1);
int32_t sub_141348430(struct s_141348430_0 *a1);
uint64_t sub_141348cf0(void *a1, void *a2);
void sub_141348d50(struct s_141348d50_0 *a1);
void *sub_141348fa0(uint32_t a1, uint32_t a2);
int32_t sub_141348ff0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
