#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a294b0_32 s_14001b020_1
#define s_145a294b0_33 s_14002dec0_36
#define s_145a29570_0 s_14004cb50_0
#define s_145a295e0_32 s_14004cba0_33
#define s_145a295e0_33 s_14001b020_1
#define s_145a29620_32 s_140082b10_32
#define s_145a29620_33 s_140003730_35

struct s_145a295c0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a295c0_0) == 16, "");
struct s_145a295e0_1 {
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a295e0_1) == 864, "");
#define s_145a29570_2 class_14651eb20

struct class_14651eb20;
struct class_14651fdf0;
struct s_14004cb50_0;
#define s_145a29570_2 class_14651eb20
struct class_14651eb20;
struct s_145a295c0_0;
struct s_145a295e0_1;

extern const uint8_t g_14651eb20[];
extern const uint8_t g_14651fdf0[];

uint64_t sub_145a294b0(void *a1, uint64_t a2, uint32_t a3, struct class_14651eb20 *a4);
void sub_145a29570(struct s_145a29570_0 *a1, uint64_t a2, struct s_145a29570_2 *a3);
void sub_145a295c0(struct s_145a295c0_0 *a1, uint64_t a2);
void sub_145a295e0(int32_t a1, struct s_145a295e0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
