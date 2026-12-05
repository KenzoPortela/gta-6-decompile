#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b76d0_1 s_1400016d0_33
#define s_1413b76d0_0 s_1401f16c0_32
#define s_1413b76d0_32 s_14034fa30_0
#define s_1413b76d0_34 s_1413b76d0_33
#define s_1413b76d0_35 s_140001440_34
#define s_1413b76d0_36 s_140040120_33
#define s_1413b7900_32 s_141315b70_32

struct s_1413b76d0_33 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b76d0_33) == 456, "");
#define s_1413b7900_0 class_1463c0050

struct class_1463c0050;
struct s_1400016d0_33;

void sub_1413b76d0(struct class_1463c0050 *a1, struct s_1413b76d0_1 *a2);
void *sub_1413b7900(struct class_1463c0050 *a1);

#ifdef __cplusplus
}
#endif
