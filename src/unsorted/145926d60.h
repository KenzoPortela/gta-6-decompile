#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145927000_32 s_1400016d0_33
#define s_145926d70_36 s_1403b4f50_33
#define s_145926d70_34 s_141286430_32
#define s_145926d70_32 s_14023f840_35
#define s_145926d70_33 s_140001440_32
#define s_145926d70_37 s_14007cb40_32
#define s_145927000_33 s_14005bce0_47

struct s_145926d70_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[208];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[60];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145926d70_35) == 360, "");
#define s_145927000_0 class_1463ca1c0
#define s_145926d70_0 class_146716c30

struct class_14669ee68;
struct class_146716c30;
#define s_1402499a0_0 class_1463cd830
struct class_1463cd830;
#define s_145927000_0 class_1463ca1c0
struct class_1463ca1c0;

void sub_145926ff0(struct s_145927000_0 *a1, int32_t a2, struct class_14669ee68 *a3);
void sub_145927000(struct s_145927000_0 *a1, int32_t a2, struct class_14669ee68 *a3);

#ifdef __cplusplus
}
#endif
