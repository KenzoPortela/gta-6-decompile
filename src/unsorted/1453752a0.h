#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453752a0_0 s_1406b7ae0_0
#define s_1453752a0_1 s_1406b7c10_1
#define s_1453753d0_1 s_1406b7c10_1
#define s_1453752a0_32 s_140001440_34
#define s_1453753d0_2 s_140038110_0
#define s_1453753d0_33 s_140003340_34
#define s_1406b7c10_1 s_1402c5990_0

struct s_1453753d0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453753d0_32) == 48, "");
struct s_1453753d0_34 {
    uint8_t _pad_0x0[2144];
    uint64_t f0x860_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453753d0_34) == 2152, "");

struct class_1462f7170;
struct s_1406b7ae0_0;
struct s_1402c5990_0;
struct s_1402c5990_0;
struct s_140038110_0;

uint64_t sub_1453752a0(struct s_1453752a0_0 *a1, struct s_1453752a0_1 *a2);
struct s_1453753d0_1 *class_1462f7170__vf33(struct class_1462f7170 *self, struct s_1453753d0_1 *a2, struct s_1453753d0_2 *a3);

#ifdef __cplusplus
}
#endif
