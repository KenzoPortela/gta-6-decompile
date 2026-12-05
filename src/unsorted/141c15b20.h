#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c15b70_1 s_1400044d0_32
#define s_141c15b70_32 s_14000bb80_34
#define s_141c15b70_33 s_140001830_35
#define s_141c15b70_34 s_1400095a0_32
#define s_141c15b70_35 s_1400044d0_32
#define s_141c15b70_36 s_14000bb80_34
#define s_141c15b70_37 s_140001830_35
#define s_141c15b70_38 s_1400095a0_32
#define s_141c15b70_39 s_1400dd220_37
#define s_141c15b70_41 s_14014ede0_37
#define s_141c165b0_32 s_140001440_32

struct s_141c15b70_40 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c15b70_40) == 208, "");
struct s_141c165b0_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c165b0_1) == 341, "");

struct class_1462f7170;
struct s_1400044d0_32;
struct s_141c165b0_1;

int32_t sub_141c15b20(struct class_1462f7170 *a1, struct s_141c15b70_1 *a2, float a3, float a4, uint64_t a5, uint8_t a6);
int32_t sub_141c15b70(struct class_1462f7170 *a1, struct s_141c15b70_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint8_t a9);
int8_t sub_141c165b0(struct class_1462f7170 *a1, struct s_141c165b0_1 *a2);

#ifdef __cplusplus
}
#endif
