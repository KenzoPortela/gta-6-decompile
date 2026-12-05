#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414709b0_0 s_1400016d0_33
#define s_141470a00_33 s_1400016d0_33
#define s_141470ab0_32 s_1400016d0_33
#define s_141470ab0_33 s_14000e2a0_37

struct s_141470a00_34 {
    uint8_t _pad_0x0[25536];
    uint64_t f0x63c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141470a00_34) == 25544, "");
#define s_141470a00_32 class_1466cbc60
#define s_141470a00_0 class_1466dcaa0
#define s_141470ab0_0 class_1466dcaa0

struct class_1466dcaa0;
struct s_1400016d0_33;

int32_t sub_1414709b0(struct s_1414709b0_0 *a1, uint8_t a2);
int32_t sub_141470a00(struct class_1466dcaa0 *a1);
void sub_141470ab0(struct class_1466dcaa0 *a1);

#ifdef __cplusplus
}
#endif
