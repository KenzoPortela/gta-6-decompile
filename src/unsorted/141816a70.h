#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141816a70_32 s_1401af5d0_32
#define s_141816da0_0 s_140c3f7d0_33
#define s_141816e20_0 s_140c3f7d0_33
#define s_141816e20_1 s_140c3fa10_1
#define s_141816e70_32 s_140019090_34
#define s_141816e70_33 s_140323ec0_32

struct s_141816a70_33 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141816a70_33) == 53, "");
#define s_141816a70_0 class_14633e6b0
#define s_141816e20_32 class_146501920

struct class_14633e6b0;
struct class_1467165d0;
struct s_140c3f7d0_33;
struct s_140c3f7d0_33;
struct s_140c3fa10_1;

void sub_141816a70(struct class_14633e6b0 *a1);
struct s_141816da0_0 *sub_141816da0(struct s_141816da0_0 *a1, struct s_141816e20_1 *a2);
void sub_141816e20(struct s_141816e20_0 *a1, struct s_141816e20_1 *a2);
void sub_141816e70(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
