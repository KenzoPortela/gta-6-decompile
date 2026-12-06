#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fa9ad0_0 s_1404dd080_0
#define s_144fa9760_0 s_140609c80_0
#define s_144fa9880_0 s_140609c80_0
#define s_144fa99d0_1 s_140609c80_0
#define s_144fa9b80_0 s_140609c80_0
#define s_144fa9b80_1 s_140609c80_0
#define s_144fa99b0_0 s_1408f7fa0_0
#define s_144fa9920_0 s_1408fa190_0
#define s_144fa9510_0 s_14095c9d0_1
#define s_144fa9690_0 s_141fe5280_0
#define s_144fa9690_1 s_141fe5280_32
#define s_144fa95a0_33 s_140003340_34
#define s_144fa95a0_34 s_140003340_34
#define s_144fa9690_32 s_140001550_32
#define s_144fa9690_33 s_140003a10_33
#define s_144fa9690_34 s_140003fc0_33
#define s_144fa9690_35 s_1405334e0_37
#define s_144fa9760_32 s_140001550_32
#define s_144fa9760_33 s_140003a10_33
#define s_144fa9760_34 s_140003fc0_33
#define s_144fa9ad0_1 s_1402432d0_32
#define s_144fa9b80_2 s_14005bce0_47
#define s_144fa9ca0_33 s_140003340_34
#define s_141fe5280_32 s_1405334e0_37

struct s_144fa95a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[96];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fa95a0_32) == 184, "");
struct s_144fa9ca0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fa9ca0_32) == 80, "");
#define s_144fa9440_1 class_146393b60
#define s_144fa9560_32 class_146393b60
#define s_144fa99d0_32 class_146393b60
#define s_144fa9b80_32 class_146393b60
#define s_144fa9440_0 class_146396a60
#define s_144fa9ca0_1 class_146396a60
#define s_144fa9560_0 class_146396d00

struct class_146393bb0;
#define s_144fa9440_0 class_146396a60
struct class_146396a60;
#define s_144fa9440_1 class_146393b60
struct class_146393b60;
struct s_14095c9d0_1;
#define s_144fa9560_0 class_146396d00
struct class_146396d00;
struct s_141fe5280_0;
struct s_1405334e0_37;
struct s_140609c80_0;
struct s_140609c80_0;
struct s_1408fa190_0;
struct s_1408f7fa0_0;
struct s_140609c80_0;
struct s_1404dd080_0;
struct s_1402432d0_32;
struct s_140609c80_0;
struct s_140609c80_0;
struct s_14005bce0_47;
#define s_144fa9ca0_1 class_146396a60
struct class_146396a60;

int8_t sub_144fa9440(struct s_144fa9440_0 *a1, struct s_144fa9440_1 *a2);
int8_t sub_144fa9510(struct s_144fa9510_0 *a1);
int32_t sub_144fa9520(void *a1, struct s_144fa9ca0_1 *a2);
int32_t sub_144fa9560(struct s_144fa9560_0 *a1, void *a2);
int32_t sub_144fa95a0(void *a1, uint64_t a2, uint32_t a3);
struct s_144fa9690_0 *sub_144fa9690(struct s_144fa9690_0 *a1, struct s_144fa9690_1 *a2, void *a3, struct class_146393bb0 *a4);
int8_t sub_144fa9750(uint32_t a1);
void sub_144fa9760(struct s_144fa9760_0 *a1);
int8_t sub_144fa9880(struct s_144fa9880_0 *a1, void *a2);
uint64_t sub_144fa98f0(struct s_144fa9920_0 *a1);
uint64_t sub_144fa9910(struct s_144fa9920_0 *a1);
uint64_t sub_144fa9920(struct s_144fa9920_0 *a1);
uint64_t sub_144fa99a0(struct s_144fa99b0_0 *a1);
uint64_t sub_144fa99b0(struct s_144fa99b0_0 *a1);
void *sub_144fa99d0(void *a1, struct s_144fa99d0_1 *a2, uint64_t a3);
void sub_144fa9ad0(struct s_144fa9ad0_0 *a1, struct s_144fa9ad0_1 *a2, uint64_t a3, uint64_t a4);
int32_t sub_144fa9b80(struct s_144fa9b80_0 *a1, struct s_144fa9b80_1 *a2, struct s_144fa9b80_2 *a3, uint8_t a4);
int32_t sub_144fa9ca0(uint64_t a1, struct s_144fa9ca0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
