#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141434390_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141434390_0) == 80, "");
#define s_1414345c0_0 class_14667ad00

struct s_141434390_0;
#define s_1414345c0_0 class_14667ad00
struct class_14667ad00;

void sub_141434390(struct s_141434390_0 *a1, uint64_t a2);
void sub_1414345c0(struct s_1414345c0_0 *a1, uint8_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
