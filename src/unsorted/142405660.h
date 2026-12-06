#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142405680_1 s_14041ad50_1
#define s_142405740_1 s_14041ad50_1
#define s_142405680_32 s_140096250_33
#define s_142405740_32 s_140096250_33
#define s_14041ad50_1 s_140057810_32

struct s_142405850_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142405850_0) == 28, "");
#define s_142405680_0 class_1461dd590
#define s_142405740_0 class_1461dd590

struct class_1461dccc0;
struct class_1461dd1f0;
struct class_1461dd290;
struct class_1461dd360;
struct class_1461dd590;
struct class_1465fb480;
struct s_140057810_32;
struct s_140057810_32;
struct s_142405850_0;

extern const uint8_t g_1461dd360[];

uint64_t sub_142405680(struct class_1461dd590 *a1, struct s_142405680_1 *a2);
uint64_t sub_142405740(struct class_1461dd590 *a1, struct s_142405740_1 *a2);
void sub_142405850(struct s_142405850_0 *a1);
void sub_142405880(void *a1);
void *sub_1424058b0(struct class_1465fb480 *a1, uint32_t a2);
uint64_t sub_1424058e0(void);
int32_t sub_1424058f0(void *a1);
void *sub_142405900(void *a1, uint32_t a2);
uint64_t sub_142405930(struct class_1461dccc0 *a1);

#ifdef __cplusplus
}
#endif
