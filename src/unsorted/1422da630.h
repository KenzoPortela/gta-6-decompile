#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422da630_0 s_1405f31e0_0
#define s_1422da760_0 s_1400856c0_33
#define s_1422be0e0_0 s_14204e670_0
#define s_14204e670_0 s_140003a10_33

struct s_1422da630_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[48];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422da630_32) == 72, "");
#define s_1422da630_1 class_1461b9f10
#define s_1422da720_1 class_1461b9f10

struct class_1461b9f10;
struct s_140003a10_33;
struct s_1405f31e0_0;
struct s_1400856c0_33;

int32_t sub_1422da630(struct s_1422da630_0 *a1, struct class_1461b9f10 *a2);
int32_t sub_1422da6a0(uint32_t a1, void *a2, struct class_1461b9f10 *a3);
int8_t sub_1422da6f0(struct s_1422be0e0_0 *a1, struct class_1461b9f10 *a2);
void sub_1422da720(void *a1, struct class_1461b9f10 *a2);
void sub_1422da760(struct s_1422da760_0 *a1, struct class_1461b9f10 *a2);
void sub_1422da800(struct s_1422be0e0_0 *a1, struct class_1461b9f10 *a2);

#ifdef __cplusplus
}
#endif
