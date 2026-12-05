#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451040e0_0 s_1400016d0_33
#define s_145104230_0 s_1400016d0_33
#define s_1451043c0_0 s_1400016d0_33
#define s_1451046c0_0 s_1400016d0_33
#define s_1451040e0_33 s_14002cd70_0
#define s_1451040e0_32 s_1400535c0_34
#define s_1451041e0_32 s_14006d460_32
#define s_145104230_32 s_1404184a0_43
#define s_1451042b0_32 s_140596da0_47
#define s_145104300_0 s_140085e10_32
#define s_145104300_32 s_140002320_36
#define s_1451043c0_33 s_14006dfe0_1
#define s_145104480_32 s_1400854e0_34

struct s_1451043c0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451043c0_32) == 10, "");
struct s_1451046c0_32 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint8_t f0xec_8;
    uint8_t f0xed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451046c0_32) == 238, "");
#define s_145104480_0 class_14650f7a0

struct class_14650f7a0;
struct class_146528770;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140085e10_32;
struct s_1400016d0_33;
#define s_145104480_0 class_14650f7a0
struct class_14650f7a0;
struct s_1400016d0_33;

void sub_1451040e0(struct s_1451040e0_0 *a1, uint8_t a2, uint64_t a3);
uint64_t sub_1451041c0(uint8_t a1, uint32_t a2);
void *sub_1451041e0(uint32_t a1);
void sub_145104230(struct s_145104230_0 *a1);
void *sub_1451042b0(uint32_t a1);
void sub_145104300(struct s_145104300_0 *a1);
void sub_1451043c0(struct s_1451043c0_0 *a1);
int32_t sub_145104480(struct s_145104480_0 *a1, void *a2);
int8_t class_146544090__vf12_off1(struct class_14650f7a0 *self);
int8_t sub_1451045c0(uint64_t a1, uint16_t a2);
int8_t sub_1451045f0(uint32_t a1);
int32_t sub_145104650(void *a1);
int32_t sub_145104670(void *a1);
uint64_t sub_1451046c0(struct s_1451046c0_0 *a1, uint8_t a2, uint64_t a3);
int32_t sub_145104800(void *a1, void *a2);
int32_t sub_145104860(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_145104880(void *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
