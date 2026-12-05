#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef8020_33 s_140057c80_38

struct s_143ef8020_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef8020_32) == 29, "");
#define s_143ef8020_0 class_14655e520

struct class_14655e520;

extern const uint8_t g_14655e520[];

void sub_143ef8020(struct class_14655e520 *a1);

#ifdef __cplusplus
}
#endif
