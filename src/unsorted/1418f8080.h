#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418f8080_1 s_1403c5e10_32
#define s_1418f8210_32 s_141293e30_0
#define s_1418f8080_0 s_140198c50_33
#define s_1418f8080_32 s_14182f130_33
#define s_1418f8080_34 s_1418f8080_33
#define s_1418f8210_1 s_14177e710_32
#define s_1418f8210_33 s_140567160_44
#define s_1418f8210_34 s_140609a20_1
#define s_1418f8210_35 s_140609a20_1
#define s_141293e30_2 s_1403c5e10_32

struct s_1418f8080_33 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[8];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f8080_33) == 340, "");

struct s_1403c5e10_32;
struct s_140198c50_33;
struct s_1403c5e10_32;
struct s_14177e710_32;
#define s_142f91c90_0 class_1463b5c60
struct class_1463b5c60;

void sub_1418f8080(struct s_1418f8080_0 *a1, struct s_1418f8080_1 *a2, void *a3, struct s_142f91c90_0 *a4);
int32_t sub_1418f8210(struct s_141293e30_2 *a1, struct s_1418f8210_1 *a2);

#ifdef __cplusplus
}
#endif
