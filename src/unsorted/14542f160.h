#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14542f330_33 s_14530df70_32
#define s_14542f330_32 s_140965c10_32

struct s_14542f2e0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542f2e0_1) == 18, "");
#define s_14542f310_0 class_1461b47f0

struct class_1461b4f60;
struct class_1461b4fa0;
struct s_14542f2e0_1;
#define s_14542f310_0 class_1461b47f0
struct class_1461b47f0;

void sub_14542f160(void);
uint128_t sub_14542f280(struct class_1461b4fa0 *a1, struct class_1461b4f60 *a2);
float sub_14542f2e0(struct class_1461b4f60 *a1, struct s_14542f2e0_1 *a2);
float sub_14542f310(struct s_14542f310_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4, uint32_t a5);
struct class_1461b4f60 *class_1461b4fa0__vf19(struct class_1461b4fa0 *self, struct class_1461b4f60 *a2);
void sub_14542f3d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
