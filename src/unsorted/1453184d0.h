#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453184d0_0 s_140095710_0
#define s_145318f70_0 s_140095710_0
#define s_1453199d0_0 s_1400d0610_32
#define s_14531a020_2 s_1400d0610_32
#define s_14531a230_0 s_1400d0610_32
#define s_14531a690_0 s_1400d0610_32
#define s_1453184d0_2 s_1401134e0_2
#define s_1453184d0_32 s_140411110_33
#define s_145318f70_34 s_140411110_33
#define s_14531b000_0 s_1405d6950_0
#define s_1453184d0_3 s_140055dd0_32
#define s_1453188c0_32 s_14010f240_34
#define s_1453188c0_34 s_140040480_32
#define s_145318f70_33 s_14000b810_32
#define s_1453199d0_3 s_1403a1c80_33
#define s_14531a020_3 s_1408f5b50_3
#define s_14531a020_32 s_14077f0f0_33
#define s_14531a020_33 s_14077f0f0_35
#define s_14531a690_32 s_14000b830_32
#define s_14531b000_2 s_140003fc0_0

struct s_1453188c0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453188c0_33) == 65, "");
struct s_145319bc0_0 {
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[11];
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145319bc0_0) == 264, "");
#define s_145318f70_32 class_14667b160

struct s_140095710_0;
struct s_1401134e0_2;
struct s_140055dd0_32;
struct s_140095710_0;
struct s_1400d0610_32;
struct s_1403a1c80_33;
struct s_145319bc0_0;
struct s_1400d0610_32;
struct s_1408f5b50_3;
struct s_1400d0610_32;
struct s_1400d0610_32;
struct s_1405d6950_0;
struct s_140003fc0_0;

extern const uint8_t g_146622dd0[];

int32_t sub_1453184d0(struct s_1453184d0_0 *a1, void *a2, struct s_1453184d0_2 *a3, struct s_1453184d0_3 *a4);
uint64_t sub_1453188c0(uint64_t a1, void *a2);
int32_t sub_145318f70(struct s_145318f70_0 *a1, struct s_1453199d0_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_145319990(void *a1, void *a2, void *a3);
int32_t sub_1453199d0(struct s_1453199d0_0 *a1, void *a2, void *a3, struct s_1453199d0_3 *a4);
int32_t sub_145319bc0(struct s_145319bc0_0 *a1, void *a2, void *a3, uint64_t a4);
int32_t sub_14531a020(void *a1, void *a2, struct s_14531a020_2 *a3, struct s_14531a020_3 *a4, uint64_t a5, uint64_t a6);
int32_t sub_14531a210(struct s_14531a230_0 *a1, void *a2, void *a3, uint64_t a4);
int32_t sub_14531a230(struct s_14531a230_0 *a1, void *a2, void *a3, uint64_t a4, uint8_t a5);
uint64_t sub_14531a500(void *a1, void *a2);
uint64_t sub_14531a560(void *a1, void *a2, void *a3);
int8_t sub_14531a690(struct s_14531a690_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5);
int8_t sub_14531a9d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_14531aef0(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_14531b000(struct s_14531b000_0 *a1, struct s_14531b000_0 *a2, struct s_14531b000_2 *a3);

#ifdef __cplusplus
}
#endif
