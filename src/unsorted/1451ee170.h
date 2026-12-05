#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451ee170_1 s_14004cb50_0
#define s_1451ee1d0_32 s_14004a9e0_33
#define s_1451ee1d0_33 s_14004a9e0_33
#define s_1451ee1d0_34 s_14004a9e0_33
#define s_1451ee1d0_35 s_14004a9e0_33

struct s_1451ee2d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ee2d0_0) == 16, "");
#define s_1451ee1d0_1 class_1463d2b50

struct class_1463d2b50;
struct s_14004cb50_0;
#define s_1451ee1d0_1 class_1463d2b50
struct class_1463d2b50;
struct s_1451ee2d0_0;

uint64_t sub_1451ee170(uint64_t a1, struct s_1451ee170_1 *a2);
uint64_t sub_1451ee1d0(void *a1, struct s_1451ee1d0_1 *a2);
uint64_t sub_1451ee2d0(struct s_1451ee2d0_0 *a1, struct class_1463d2b50 *a2);

#ifdef __cplusplus
}
#endif
