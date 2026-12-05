#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456f8910_32 s_1400016d0_33
#define s_1456f8910_33 s_1400016d0_33
#define s_1456f93e0_32 s_1400016d0_33
#define s_1456f94f0_0 s_1400016d0_33
#define s_1456f97f0_33 s_1400016d0_33
#define s_1456f9640_32 s_14008e810_0
#define s_1456f8910_0 s_1401e87d0_0
#define s_1456f93e0_0 s_1401e87d0_0
#define s_1456f9640_0 s_1401e87d0_0
#define s_1456f97f0_0 s_1401e87d0_0
#define s_1456f97f0_1 s_140c7e5c0_0
#define s_1456f8910_34 s_140014c20_0
#define s_1456f8910_35 s_14020a340_34
#define s_1456f8910_36 s_140001440_34
#define s_1456f8910_37 s_14021d600_32
#define s_1456f9370_32 s_140001440_34
#define s_1456f93e0_33 s_14000b5b0_33
#define s_1456f94f0_1 s_141398950_33
#define s_1456f94f0_32 s_141bb7cf0_34
#define s_1456f94f0_33 s_14000b810_32
#define s_1456f94f0_34 s_140014650_34
#define s_1456f97f0_34 s_1401e8bb0_32
#define s_1456f97f0_35 s_14000b5b0_33
#define s_1456f97f0_36 s_14000b5b0_33
#define s_1456f97f0_37 s_14000b5b0_33
#define s_14190bc80_2 s_140c7e5c0_0

struct s_1456f9640_33 {
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f9640_33) == 680, "");
#define s_1456f97f0_32 class_1462e6510

struct class_146523ca0;
#define s_14038d8d0_0 class_1463e5de0
struct class_1463e5de0;
struct s_140c7e5c0_0;
#define s_1442d9960_3 class_14667eb80
struct class_14667eb80;
struct s_1400016d0_33;
struct s_141398950_33;
struct s_140c7e5c0_0;

extern uint8_t g_149aa3328;

int32_t sub_1456f8910(struct class_146523ca0 *a1);
int32_t sub_1456f9370(uint32_t a1, uint64_t a2);
void sub_1456f93e0(struct class_146523ca0 *a1, void *a2);
void sub_1456f94f0(struct s_1456f94f0_0 *a1, struct s_1456f94f0_1 *a2, void *a3);
void sub_1456f9640(struct class_146523ca0 *a1, struct s_14190bc80_2 *a2, uint8_t a3);
void sub_1456f97f0(struct class_146523ca0 *a1, struct s_1456f97f0_1 *a2, void *a3, struct s_1442d9960_3 *a4, uint8_t a5);
void sub_1456fa2b0(uint128_t a1, struct s_14038d8d0_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
