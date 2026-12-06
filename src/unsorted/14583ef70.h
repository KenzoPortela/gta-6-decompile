#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14583f7b0_0 s_140004b40_0
#define s_14583f710_0 s_14050c330_0
#define s_14583f0d0_0 s_142a24470_0
#define s_14583f260_0 s_142a24470_0
#define s_14583f2c0_0 s_142a252b0_0
#define s_14583f2e0_0 s_142a252b0_0
#define s_14583f2f0_0 s_141b151d0_0
#define s_14583f3d0_0 s_14006abe0_32
#define s_14583f400_0 s_1405557c0_0
#define s_14583f440_0 s_140003fc0_0
#define s_14583f830_0 s_14583f440_0
#define s_14583f440_1 s_1400155c0_1
#define s_14583f690_0 s_140123730_33
#define s_141b15010_0 s_14131c200_0
#define s_141b15010_1 s_14131c280_1

struct s_14583f0d0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583f0d0_1) == 16, "");
struct s_14583f710_32 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583f710_32) == 5128, "");
#define s_14583f050_0 class_1461a1ac0
#define s_14583f610_0 class_1461bcce0
#define s_14583ef70_0 class_14630f5d0

struct class_14619e180;
struct class_1461a1ac0;
struct s_14131c200_0;
struct s_14131c280_1;
struct s_141b17f50_0;
#define s_14583ef70_0 class_14630f5d0
struct class_14630f5d0;
struct s_142a24470_0;
struct s_14583f0d0_1;
struct s_142a24470_0;
struct s_142a252b0_0;
struct s_142a252b0_0;
struct s_141b151d0_0;
struct s_14006abe0_32;
struct s_1405557c0_0;
struct s_140003fc0_0;
struct s_1400155c0_1;
#define s_14583f610_0 class_1461bcce0
struct class_1461bcce0;
struct s_140123730_33;
struct s_140004b40_0;
struct s_140003fc0_0;

void sub_14583ef70(struct s_14583ef70_0 *a1, uint64_t a2);
void sub_14583f010(uint64_t a1, struct s_141b15010_1 *a2);
int32_t sub_14583f040(struct s_141b15010_0 *a1, struct s_141b15010_1 *a2);
void sub_14583f050(struct class_1461a1ac0 *a1);
void sub_14583f080(void *a1, void *a2);
void sub_14583f0d0(struct s_14583f0d0_0 *a1, struct s_14583f0d0_1 *a2);
void *sub_14583f240(void *a1, uint16_t a2);
void sub_14583f260(struct s_14583f260_0 *a1, struct s_14583f2c0_0 *a2);
void sub_14583f2c0(struct s_14583f2c0_0 *a1, void *a2);
void sub_14583f2e0(struct s_14583f2e0_0 *a1);
void sub_14583f2f0(struct s_14583f2f0_0 *a1);
uint64_t sub_14583f310(void *a1, uint32_t a2);
void sub_14583f350(uint32_t a1, void *a2);
void *sub_14583f380(uint32_t a1, void *a2);
uint64_t sub_14583f390(void *a1, uint32_t a2);
void sub_14583f3d0(struct s_14583f3d0_0 *a1);
void sub_14583f3e0(struct s_141b17f50_0 *a1, uint32_t a2);
void sub_14583f400(struct s_14583f400_0 *a1);
void sub_14583f440(struct s_14583f440_0 *a1, struct s_14583f440_1 *a2, void *a3);
void sub_14583f610(struct s_14583f610_0 *a1);
void sub_14583f690(struct s_14583f690_0 *a1, void *a2);
uint64_t sub_14583f710(struct class_1461a1ac0 *a1);
uint64_t sub_14583f7b0(struct s_14583f7b0_0 *a1, int32_t a2, uint8_t a3);
void sub_14583f830(struct s_14583f830_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
