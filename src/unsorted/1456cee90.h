#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456cee90_1 s_1400016d0_33
#define s_1456cee90_32 s_14110eec0_36

struct s_1456cee90_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[660];
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cee90_33) == 876, "");
#define s_1456cee90_0 class_1466b7fc0

struct class_1466b7fc0;
struct s_1400016d0_33;

void sub_1456cee90(struct class_1466b7fc0 *a1, struct s_1456cee90_1 *a2);

#ifdef __cplusplus
}
#endif
