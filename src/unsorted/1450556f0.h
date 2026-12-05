#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145055b70_32 s_14004bc60_32
#define s_145055c80_0 s_14004bc60_32
#define s_1450559f0_0 s_14239deb0_32
#define s_1450559f0_32 s_1423a1050_33
#define s_1450556f0_32 s_140055dd0_32
#define s_1450557a0_0 s_140001830_35
#define s_1450557a0_1 s_140007210_32
#define s_1450557a0_32 s_140095400_0
#define s_1450557a0_33 s_140007b80_0
#define s_145055a10_1 s_14001a900_33
#define s_145055a40_32 s_140077fc0_33
#define s_145055b70_2 s_140007b80_0

struct s_145055a70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145055a70_0) == 24, "");
struct s_145055b70_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145055b70_3) == 16, "");
#define s_145055a10_0 class_14659e6c0
#define s_145055b70_0 class_14659e760

struct class_14659e6c0;
struct s_140001830_35;
struct s_140007210_32;
struct s_14239deb0_32;
#define s_145055a10_0 class_14659e6c0
struct class_14659e6c0;
struct s_14001a900_33;
struct s_145055a70_0;
#define s_145055b70_0 class_14659e760
struct class_14659e760;
struct s_140007b80_0;
struct s_145055b70_3;
struct s_14004bc60_32;

void sub_1450556f0(void *a1, uint64_t a2);
void sub_145055790(struct s_1450557a0_0 *a1, struct s_1450557a0_1 *a2, uint64_t a3);
void sub_1450557a0(struct s_1450557a0_0 *a1, struct s_1450557a0_1 *a2, uint64_t a3);
void sub_1450559a0(struct s_145055a70_0 *a1, uint64_t a2);
int8_t sub_1450559f0(struct s_1450559f0_0 *a1, void *a2);
uint64_t sub_145055a10(struct s_145055a10_0 *a1, struct s_145055a10_1 *a2);
int32_t class_14659e6c0__vf4(struct class_14659e6c0 *self);
void sub_145055a70(struct s_145055a70_0 *a1, uint64_t a2);
void sub_145055b70(struct s_145055b70_0 *a1, struct s_145055b70_0 *a2, struct s_145055b70_2 *a3, struct s_145055b70_3 *a4, uint64_t a5, uint64_t a6);
uint64_t sub_145055c80(struct s_145055c80_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
