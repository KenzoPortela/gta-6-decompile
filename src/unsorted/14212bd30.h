#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212bd30_33 s_1415a3df0_34
#define s_14212bd30_34 s_14001de10_33
#define s_14212bd30_35 s_14039dc10_71
#define s_14212bd30_36 s_14039dc10_72

struct s_14212bd30_1 {
    uint8_t _pad_0x0[15184];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212bd30_1) == 15192, "");
struct s_14212bd30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212bd30_32) == 15160, "");
#define s_14212bd30_0 class_1466988f0

struct class_1466988f0;
struct s_14212bd30_1;

int8_t sub_14212bd30(struct class_1466988f0 *a1, struct s_14212bd30_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
