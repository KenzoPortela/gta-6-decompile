#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431a4a50_32 s_1401acbb0_33

struct s_1431a4a50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a4a50_0) == 16, "");
#define s_1431a4a50_1 class_14655f2f0

struct s_1431a4a50_0;
#define s_1431a4a50_1 class_14655f2f0
struct class_14655f2f0;

uint64_t sub_1431a4a50(struct s_1431a4a50_0 *a1, struct s_1431a4a50_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
