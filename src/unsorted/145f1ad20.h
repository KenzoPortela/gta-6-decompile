#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f1ad20_32 s_1402bf040_32

struct s_145f1ad20_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f1ad20_0) == 48, "");
#define s_145f1ad20_33 class_14663d2d0

struct class_146636050;
struct s_145f1ad20_0;

int8_t sub_145f1ad20(struct s_145f1ad20_0 *a1, struct class_146636050 *a2);

#ifdef __cplusplus
}
#endif
