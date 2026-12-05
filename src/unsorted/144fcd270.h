#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fcd3c0_32 s_1400016d0_33
#define s_144fcd410_32 s_1400016d0_33
#define s_144fcd4b0_32 s_1400016d0_33
#define s_144fcd560_32 s_1400016d0_33
#define s_144fcd620_0 s_1400016d0_33
#define s_144fcdaa0_32 s_1400016d0_33
#define s_144fcdaa0_44 s_1401013c0_1
#define s_144fcdaa0_37 s_140117d30_32
#define s_144fcd340_32 s_14001b020_1
#define s_144fcd3c0_33 s_14121bae0_0
#define s_144fcd410_33 s_1401ff050_33
#define s_144fcd4b0_33 s_14000a5e0_32
#define s_144fcd620_32 s_140080b90_33
#define s_144fcdaa0_33 s_14063a740_0
#define s_144fcdaa0_34 s_140080b90_33
#define s_144fcdaa0_35 s_1419e1be0_43
#define s_144fcdaa0_36 s_140001440_34
#define s_144fcdaa0_38 s_14004cb50_0
#define s_144fcdaa0_39 s_140430870_37
#define s_144fcdaa0_40 s_140081150_35
#define s_144fcdaa0_41 s_140cec6f0_37
#define s_144fcdaa0_42 s_140cd9e50_33
#define s_144fcdaa0_43 s_14011ca30_32

struct s_144fcd270_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcd270_32) == 1096, "");
struct s_144fcd270_33 {
    uint8_t _pad_0x0[712];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[16];
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcd270_33) == 744, "");
struct s_144fcd690_0 {
    uint8_t _pad_0x0[476];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[32];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[76];
    uint32_t f0x250_32;
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcd690_0) == 600, "");
#define s_144fcd390_0 class_146376fd0
#define s_144fcd3c0_0 class_146376fd0
#define s_144fcd410_0 class_146376fd0
#define s_144fcd4b0_0 class_146376fd0
#define s_144fcd560_0 class_146376fd0
#define s_144fcdaa0_0 class_146376fd0
#define s_144fcd620_33 class_1463e5de0
#define s_144fcd270_0 class_14651ebd0

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
#define s_144fcd270_0 class_14651ebd0
struct class_14651ebd0;
#define s_144fcd390_0 class_146376fd0
struct class_146376fd0;
#define s_144fcd3c0_0 class_146376fd0
struct class_146376fd0;
#define s_144fcd410_0 class_146376fd0
struct class_146376fd0;
#define s_144fcd4b0_0 class_146376fd0
struct class_146376fd0;
#define s_144fcd560_0 class_146376fd0
struct class_146376fd0;
struct s_1400016d0_33;
struct s_144fcd690_0;
#define s_144fcdaa0_0 class_146376fd0
struct class_146376fd0;

extern uint64_t g_148fdfaf8;
extern uint8_t g_148fdfb00[];
extern uint64_t g_148fdfb10;
extern uint8_t g_148fdfb18[];
extern uint32_t g_148fdfc14;
extern uint32_t g_148fdfc18;
extern uint32_t g_148fdfc1c;
extern uint32_t g_148fdfc20;
extern uint32_t g_148fdfc28;

int32_t sub_144fcd270(struct s_144fcd270_0 *a1);
void sub_144fcd340(struct s_140054d50_0 *a1, void *a2);
void sub_144fcd360(struct s_144fcd410_0 *a1);
void sub_144fcd390(struct s_144fcd390_0 *a1);
void sub_144fcd3c0(struct s_144fcd3c0_0 *a1, int32_t a2);
void sub_144fcd410(struct s_144fcd410_0 *a1);
uint64_t sub_144fcd4b0(struct s_144fcd4b0_0 *a1);
void sub_144fcd560(struct s_144fcd560_0 *a1);
int8_t sub_144fcd620(struct s_144fcd620_0 *a1);
void sub_144fcd690(struct s_144fcd690_0 *a1);
void sub_144fcd7c0(void *a1, void *a2);
float sub_144fcd880(int32_t a1, void *a2);
void sub_144fcd920(void *a1, void *a2);
float sub_144fcd9e0(int32_t a1, void *a2);
void sub_144fcda80(uint64_t a1);
uint64_t sub_144fcdaa0(struct s_144fcdaa0_0 *a1);

#ifdef __cplusplus
}
#endif
