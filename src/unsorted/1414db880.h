#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414db880_33 s_1400f9050_37
#define s_1414db880_34 s_140002320_36

struct s_1414db880_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414db880_32) == 32, "");
#define s_1414db880_0 class_1462e68f0

#define s_1414db880_0 class_1462e68f0
struct class_1462e68f0;

int32_t sub_1414db880(struct s_1414db880_0 *a1);
uint32_t sub_1414db990(void *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
