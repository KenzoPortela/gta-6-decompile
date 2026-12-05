#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145538bf0_33 s_140070be0_0

struct s_145538bf0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145538bf0_32) == 16, "");

extern uint8_t g_14a9d61f7[];

void sub_145538bf0(void);

#ifdef __cplusplus
}
#endif
