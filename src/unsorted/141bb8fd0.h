#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bb8fd0_33 s_1400fabc0_1
#define s_141bb8fd0_35 s_140cf3250_41
#define s_141bb8fd0_36 s_140003340_34
#define s_141bb8fd0_37 s_140003340_34

struct s_141bb8fd0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb8fd0_34) == 48, "");
#define s_141bb8fd0_32 class_146208640

struct class_1465e3ad0;

void sub_141bba380(void *a1);
int32_t sub_141bba390(struct class_1465e3ad0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
