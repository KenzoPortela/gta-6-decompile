#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418e32e0_32 s_14010ab40_32
#define s_1418e32e0_33 s_14010ab40_32
#define s_1418e32e0_36 s_14001de10_33
#define s_1418e3770_33 s_14053e3d0_0

struct s_1418e32e0_34 {
    uint8_t _pad_0x0[388];
    union { uint32_t f0x184_32; float f0x184_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e32e0_34) == 392, "");
struct s_1418e32e0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e32e0_35) == 15160, "");
#define s_1418e3770_32 class_146696f80
#define s_1418e3770_0 class_146699020
#define s_1418e32e0_0 class_14669b980
#define s_1418e3500_0 class_14669b980

struct class_146699460;
struct class_14669b980;
#define s_1418e3770_0 class_146699020
struct class_146699020;

void sub_1418e32e0(struct class_14669b980 *a1, uint32_t a2);
void sub_1418e3500(struct class_14669b980 *a1, struct s_1418e3770_0 *a2);
int32_t sub_1418e3520(struct s_1418e3770_0 *a1);
uint64_t sub_1418e35a0(void *a1, uint64_t a2, uint64_t a3);
void sub_1418e3770(struct s_1418e3770_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
