#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438ce510_1 s_1400016d0_33
#define s_1438ce590_32 s_140001200_32

struct s_1438ce570_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438ce570_0) == 16, "");

struct class_146517f10;
struct s_1400016d0_33;
struct s_1438ce570_0;

int8_t sub_1438ce510(struct class_146517f10 *a1, struct s_1438ce510_1 *a2);
void sub_1438ce570(struct s_1438ce570_0 *a1);
int32_t sub_1438ce590(void);

#ifdef __cplusplus
}
#endif
