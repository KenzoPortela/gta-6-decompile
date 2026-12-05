#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443ff0c0_0 s_1400016d0_33
#define s_1443ff080_32 s_1401b0df0_33
#define s_1443ff0c0_33 s_140068730_0
#define s_1443ff0c0_34 s_1408ec2f0_33

struct s_1443ff0c0_32 {
    uint8_t _pad_0x0[6280];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443ff0c0_32) == 6288, "");

struct class_1466169b0;
struct s_14004dc20_0;
struct s_1400016d0_33;

int32_t sub_1443ff080(void *a1);
int32_t sub_1443ff0c0(struct s_1443ff0c0_0 *a1);

#ifdef __cplusplus
}
#endif
