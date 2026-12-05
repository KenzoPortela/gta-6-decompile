#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14425ac50_33 s_14423d310_32
#define s_14425ac50_34 s_14423d310_32
#define s_14425b340_33 s_14423d310_32
#define s_144259840_32 s_14423d470_32
#define s_144259840_33 s_14423d470_33
#define s_144259be0_33 s_14423d640_32
#define s_144259fd0_32 s_14423d640_32
#define s_14425a5d0_0 s_14423d640_32
#define s_14425a5e0_32 s_14423d640_32
#define s_14425a770_32 s_14423d640_32
#define s_14425ac50_32 s_14423d640_32
#define s_14425b340_32 s_14423d640_32
#define s_14425b4f0_32 s_14423d640_32
#define s_144259be0_34 s_14423d830_34
#define s_144259fd0_1 s_144259a20_1
#define s_14425a770_1 s_144259a20_1
#define s_144259be0_32 s_14423d830_32
#define s_144259be0_39 s_14423d830_39
#define s_144259be0_40 s_14000b5b0_33
#define s_144259fa0_32 s_14073d8d0_33
#define s_144259fa0_33 s_141df0940_35
#define s_14425a770_34 s_140007210_32
#define s_14425a770_35 s_140007210_32
#define s_14425a770_36 s_140007210_32
#define s_14425abe0_0 s_1402d07b0_32
#define s_14425abe0_2 s_14425abe0_0
#define s_14425ac50_35 s_14423dcd0_35
#define s_14425ac50_36 s_14031f560_33
#define s_14425b2a0_32 s_1403503f0_32

struct s_144259a20_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144259a20_1) == 160, "");
struct s_14425a770_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[67704];
    uint32_t f0x10888_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14425a770_33) == 67724, "");
#define s_144259be0_35 class_14653e240
#define s_144259be0_36 class_14653e240
#define s_144259be0_37 class_14653e240
#define s_144259be0_38 class_14653e240
#define s_144259840_0 class_1465bf140
#define s_144259a20_0 class_1465bf140
#define s_144259be0_0 class_1465bf140
#define s_144259fd0_0 class_1465bf140
#define s_14425a5e0_0 class_1465bf140
#define s_14425a770_0 class_1465bf140
#define s_14425ac50_0 class_1465bf140
#define s_14425b2a0_0 class_1465bf140
#define s_14425b340_0 class_1465bf140
#define s_14425b4f0_0 class_1465bf140
#define s_144259610_32 class_146628a10
#define s_14425b6c0_32 class_146628a10

struct class_1465ba4b0;
struct class_1465bf140;
struct class_146647160;
struct s_144259a20_1;
struct s_144259a20_1;
struct s_144259a20_1;
struct s_1402d07b0_32;
struct s_1402d07b0_32;

extern const uint8_t g_1465ba520[];

void sub_144259840(struct class_1465bf140 *a1);
void sub_144259a20(struct class_1465bf140 *a1, struct s_144259a20_1 *a2);
int8_t sub_144259bd0(struct class_1465bf140 *a1, struct s_144259fd0_1 *a2, void *a3, void *a4);
uint64_t sub_144259be0(struct class_1465bf140 *a1, void *a2);
void *sub_144259fa0(void);
int8_t sub_144259fd0(struct class_1465bf140 *a1, struct s_144259fd0_1 *a2, void *a3, void *a4);
int8_t sub_14425a5d0(struct class_146647160 *a1, uint8_t a2);
void sub_14425a5e0(struct class_1465bf140 *a1, void *a2);
void sub_14425a770(struct class_1465bf140 *a1, struct s_14425a770_1 *a2, struct s_14425a770_1 *a3);
float sub_14425abe0(struct s_14425abe0_0 *a1, uint32_t a2, struct s_14425abe0_2 *a3, uint32_t a4);
void sub_14425ac50(struct class_1465bf140 *a1);
int8_t sub_14425b2a0(struct class_1465bf140 *a1);
void sub_14425b340(struct class_1465bf140 *a1, void *a2, void *a3, uint8_t a4);
int8_t sub_14425b4f0(struct class_1465bf140 *a1, void *a2);

#ifdef __cplusplus
}
#endif
