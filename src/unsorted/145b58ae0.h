#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b58ae0_33 s_1400016d0_33
#define s_145b58ae0_32 s_1415ae860_34
#define s_145b58dd0_33 s_1400b2080_32
#define s_1441716e0_1 s_1400016d0_33

struct s_145b58dd0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b58dd0_32) == 24, "");
#define s_145b58ae0_0 class_1465af680

struct class_1465af680;
struct s_1400016d0_33;

int8_t sub_145b58ae0(struct class_1465af680 *a1);
int32_t sub_145b58c10(struct s_1441716e0_1 *a1, void *a2);
void *class_1465adf70__vf28(uint64_t a1, void *a2);
int8_t sub_145b58cf0(void *a1, void *a2);
void sub_145b58d50(struct class_1465af680 *a1);
int32_t sub_145b58dd0(struct s_1441716e0_1 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
