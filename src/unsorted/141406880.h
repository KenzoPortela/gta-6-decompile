#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141406880_1 s_1400016d0_33
#define s_141406c30_1 s_1400016d0_33
#define s_141406c30_32 s_14002fc40_0
#define s_141406880_32 s_140003340_34
#define s_141406c30_33 s_14099c4f0_0
#define s_141406c30_35 s_1400720b0_38

struct s_141406c30_0 {
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[32];
    union { uint32_t f0x204_32; float f0x204_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406c30_0) == 520, "");
struct s_141406c30_34 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406c30_34) == 416, "");
struct s_141406c30_36 {
    uint8_t _pad_0x0[589];
    uint8_t f0x24d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406c30_36) == 590, "");
#define s_141406880_0 class_1463ca1c0

#define s_141406880_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_1400016d0_33;
struct s_141406c30_0;
struct s_1400016d0_33;

void sub_141406880(struct s_141406880_0 *a1, struct s_141406880_1 *a2);
void sub_141406c30(struct s_141406c30_0 *a1, struct s_141406c30_1 *a2);

#ifdef __cplusplus
}
#endif
