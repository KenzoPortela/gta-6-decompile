#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a441b0_32 s_140007c20_0
#define s_141a44350_0 s_140007c20_0
#define s_141a44350_1 s_140007c20_0
#define s_141a44350_32 s_14002cd70_0
#define s_141a44110_32 s_1404e1020_34
#define s_141a44210_35 s_14078d560_39
#define s_141a44210_37 s_141a44210_33
#define s_141a442b0_32 s_140051d40_34
#define s_141a44450_32 s_14002cb00_32
#define s_141a44450_33 s_140081150_36
#define s_141a44450_34 s_14019cdd0_37
#define s_141a44450_35 s_140489770_32

struct s_141a44210_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a44210_32) == 1096, "");
struct s_141a44210_33 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a44210_33) == 336, "");
struct s_141a44210_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a44210_34) == 1096, "");
struct s_141a44210_36 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a44210_36) == 1096, "");
struct s_141a442b0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a442b0_0) == 341, "");
#define s_141a44110_0 class_14653e240
#define s_141a44210_0 class_14653e240
#define s_141a44450_0 class_14653e240

struct class_146208640;
#define s_141a44110_0 class_14653e240
struct class_14653e240;
#define s_141a44210_0 class_14653e240
struct class_14653e240;
struct s_141a442b0_0;
struct s_140007c20_0;
struct s_140007c20_0;
#define s_141a44450_0 class_14653e240
struct class_14653e240;

extern uint32_t g_146bce960;
extern uint32_t g_148fef248;
extern uint32_t g_148fef258;

int8_t sub_141a44110(struct s_141a44110_0 *a1);
void sub_141a44210(struct s_141a44210_0 *a1);
int8_t sub_141a442b0(struct s_141a442b0_0 *a1, uint8_t a2, float a3);
int8_t sub_141a44350(struct s_141a44350_0 *a1, struct s_141a44350_1 *a2, uint32_t a3);
void sub_141a44450(struct s_141a44450_0 *a1);

#ifdef __cplusplus
}
#endif
