#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143602a70_1 s_1400095e0_32
#define s_143602ae0_32 s_14005bce0_47

struct s_143602ae0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143602ae0_0) == 57, "");

struct s_1400095e0_32;
struct s_143602ae0_0;

void sub_143602a70(uint64_t a1, struct s_143602a70_1 *a2);
int8_t sub_143602ae0(struct s_143602ae0_0 *a1);

#ifdef __cplusplus
}
#endif
