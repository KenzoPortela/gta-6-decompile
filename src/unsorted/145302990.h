#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145302ae0_32 s_1403c3450_32
#define s_145302990_32 s_14519f7c0_32
#define s_145302990_33 s_1401b62c0_32
#define s_145302990_34 s_1400095e0_32
#define s_145302990_35 s_1400535c0_34

struct s_145302ab0_0 {
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145302ab0_0) == 88, "");
#define s_145302990_0 class_14647c8f0

struct class_14647c890;
#define s_145302990_0 class_14647c8f0
struct class_14647c8f0;
struct s_145302ab0_0;

void sub_145302990(struct s_145302990_0 *a1);
int8_t sub_145302ab0(struct s_145302ab0_0 *a1, uint64_t a2, uint64_t a3);
void class_14647c890__vf7(struct class_14647c890 *self, uint64_t a2);

#ifdef __cplusplus
}
#endif
