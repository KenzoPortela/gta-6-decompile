#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145762e30_32 s_14000b810_32
#define s_145762e30_33 s_140014650_34

struct s_145762f10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[144];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145762f10_0) == 168, "");
#define s_145762ef0_32 class_1463cda20
#define s_145762f50_32 class_1463cda20
#define s_145762ef0_0 class_146707380
#define s_145762f50_0 class_146707380

#define s_145762ef0_0 class_146707380
struct class_146707380;
struct s_145762f10_0;
#define s_145762f50_0 class_146707380
struct class_146707380;

void *sub_145762e30(struct s_145762ef0_0 *a1);
uint64_t sub_145762ef0(struct s_145762ef0_0 *a1);
uint64_t sub_145762f10(struct s_145762f10_0 *a1);
float sub_145762f50(struct s_145762f50_0 *a1);

#ifdef __cplusplus
}
#endif
