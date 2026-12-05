#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a31790_0 s_140932030_0
#define s_145a31b30_0 s_140932e30_0
#define s_145a31ca0_0 s_140c02760_0
#define s_145a32200_0 s_140c02760_0
#define s_145a32290_0 s_140c02760_0
#define s_145a32290_32 s_140c02890_32
#define s_145a32b00_0 s_141c9f780_0
#define s_145a31790_32 s_141d83340_32
#define s_145a32500_0 s_14485b380_0
#define s_145a32b00_32 s_14547b440_35
#define s_145a31b80_0 s_140d8cef0_41
#define s_145a31c50_0 s_14080e220_1
#define s_145a32200_32 s_14006bd80_33
#define s_144f86e10_0 s_140004c80_0

struct s_145a31c20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a31c20_0) == 45, "");
#define s_145a31b80_32 class_14618dfd0

struct class_146682ca0;
struct s_140004c80_0;
struct s_140932030_0;
struct s_140932e30_0;
struct s_140d8cef0_41;
struct s_145a31c20_0;
struct s_14080e220_1;
struct s_140c02760_0;
struct s_140c02760_0;
struct s_140c02760_0;
struct s_14485b380_0;
struct s_141c9f780_0;

extern uint8_t g_149e70044;
extern uint8_t g_149e700cc;
extern uint8_t g_149e700dc;
extern uint8_t g_149e70784;
extern uint8_t g_149e70794;
extern uint8_t g_149e707a4;
extern uint8_t g_149e707b4;
extern uint8_t g_149e707c4;

uint128_t sub_145a31770(struct class_146682ca0 *a1);
void sub_145a31790(struct s_145a31790_0 *a1);
void sub_145a31b30(struct s_145a31b30_0 *a1);
uint64_t sub_145a31b40(uint32_t a1);
uint64_t sub_145a31b80(struct s_145a31b80_0 *a1, uint32_t a2);
void sub_145a31c20(struct s_145a31c20_0 *a1, void *a2, uint32_t a3);
void sub_145a31c50(struct s_145a31c50_0 *a1, void *a2);
void sub_145a31ca0(struct s_145a31ca0_0 *a1);
void sub_145a32200(struct s_145a32200_0 *a1);
void sub_145a32290(struct s_145a32290_0 *a1);
int32_t sub_145a32390(void *a1, uint64_t a2, void *a3);
void sub_145a323d0(struct s_144f86e10_0 *a1, uint64_t a2);
int32_t sub_145a32420(void *a1, uint64_t a2, void *a3);
void sub_145a32500(struct s_145a32500_0 *a1);
void sub_145a32b00(struct s_145a32b00_0 *a1);

#ifdef __cplusplus
}
#endif
