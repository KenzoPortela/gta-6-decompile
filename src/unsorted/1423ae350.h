#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423ae350_0 s_1423ad7c0_0
#define s_1423ae370_0 s_1423ad7c0_0
#define s_1423ae3d0_0 s_1423ad7c0_0
#define s_1423ae470_0 s_1423ad7c0_0
#define s_1423ae4e0_0 s_1423ad7c0_0
#define s_1423ae6d0_0 s_1423ad7c0_0
#define s_1423ae830_0 s_1423ad7c0_0
#define s_1423ae3d0_1 s_140025f40_2

struct s_1423ae570_0 {
    uint8_t _pad_0x0[552];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[28];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423ae570_0) == 592, "");
struct s_1423ae6d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[994];
    uint8_t f0x3f2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423ae6d0_32) == 1011, "");
struct s_1423ae6d0_33 {
    uint8_t _pad_0x0[1010];
    uint8_t f0x3f2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423ae6d0_33) == 1011, "");

struct s_1423ad7c0_0;
struct s_1423ad7c0_0;
struct s_1423ad7c0_0;
struct s_140025f40_2;
struct s_1423ad7c0_0;
struct s_1423ad7c0_0;
struct s_1423ae570_0;
struct s_1423ad7c0_0;
struct s_1423ad7c0_0;

void sub_1423ae350(struct s_1423ae350_0 *a1);
void sub_1423ae370(struct s_1423ae370_0 *a1);
void sub_1423ae3d0(struct s_1423ae3d0_0 *a1, struct s_1423ae3d0_1 *a2, float a3, float a4, uint32_t a5);
int32_t sub_1423ae470(struct s_1423ae470_0 *a1, uint32_t a2);
void sub_1423ae4d0(void *a1, uint8_t a2);
void sub_1423ae4e0(struct s_1423ae4e0_0 *a1, uint32_t a2);
uint64_t sub_1423ae570(struct s_1423ae570_0 *a1, void *a2);
void sub_1423ae640(void *a1, void *a2);
void sub_1423ae6d0(struct s_1423ae6d0_0 *a1);
void sub_1423ae830(struct s_1423ae830_0 *a1);

#ifdef __cplusplus
}
#endif
