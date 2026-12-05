#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145afb1a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145afb1a0_32) == 24, "");

extern const uint8_t g_146540c18[];
extern const uint8_t g_146540c20[];
extern const uint8_t g_146540c28[];
extern const uint8_t g_146540c30[];
extern const uint8_t g_146540c38[];

void sub_145afb110(void);
uint64_t sub_145afb1a0(void);

#ifdef __cplusplus
}
#endif
